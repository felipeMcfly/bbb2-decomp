#include "pc_runtime_memory.hpp"

#include <algorithm>
#include <array>
#include <cstdint>
#include <cstdlib>
#include <fstream>
#include <iterator>
#include <utility>
#include <vector>

namespace bleach::pc {
namespace {

constexpr EeAddress addresses[] = {
#include "pc_address_catalog.inc"
};

constexpr EeAddress page_size = 0x1000;

constexpr EeAddress page_base(EeAddress address) noexcept
{
    return address & ~(page_size - 1);
}

constexpr bool in_image(EeAddress address) noexcept
{
    return address >= image_start && address < image_end;
}

// Count and index the distinct sparse pages in the sorted catalog.
constexpr auto sparse_pages() noexcept
{
    std::array<EeAddress, std::size(addresses)> pages{};
    std::size_t count = 0;
    for (EeAddress address : addresses) {
        if (in_image(address)) {
            continue;
        }
        const auto base = page_base(address);
        if (count == 0 || pages[count - 1] != base) {
            pages[count++] = base;
        }
    }
    return std::pair{pages, count};
}

constexpr auto sparse_index = sparse_pages();

struct alignas(page_size) Page {
    std::array<std::byte, page_size> bytes;
};

alignas(page_size) constinit std::array<std::byte, image_end - image_start> image{};
constinit std::array<Page, sparse_index.second> outside_image{};

constexpr EeAddress elf_data_start = 0x00300000;
constexpr std::size_t elf_header_size = 52;
constexpr std::size_t program_header_size = 32;
constexpr std::uint32_t pt_load = 1;

std::uint32_t read_little_endian(std::span<const unsigned char> bytes,
                                std::size_t offset, std::size_t width) noexcept
{
    std::uint32_t value = 0;
    for (std::size_t index = 0; index < width; ++index) {
        value |= static_cast<std::uint32_t>(bytes[offset + index]) << (8 * index);
    }
    return value;
}

struct ElfDataSegment {
    std::span<std::byte> destination;
    std::vector<std::byte> file_bytes;
};

} // namespace

std::span<const EeAddress> catalog_addresses() noexcept
{
    return addresses;
}

std::byte* find_symbol(EeAddress address) noexcept
{
    if (!std::binary_search(std::begin(addresses), std::end(addresses), address)) {
        return nullptr;
    }
    return map_bytes(address, 1).data();
}

std::span<std::byte> map_bytes(EeAddress address, std::size_t size) noexcept
{
    if (size == 0) {
        return {};
    }
    if (in_image(address)) {
        if (size > image_end - address) {
            return {};
        }
        return {image.data() + (address - image_start), size};
    }

    const auto base = page_base(address);
    const auto offset = address - base;
    if (size > page_size - offset) {
        return {};
    }
    // A sparse page could share the boundary with the image. Keep the
    // two buffers disjoint even if a future catalog introduces that page.
    if (address < image_start && size > image_start - address) {
        return {};
    }
    for (std::size_t index = 0; index < outside_image.size(); ++index) {
        if (sparse_index.first[index] == base) {
            return {outside_image[index].bytes.data() + offset, size};
        }
    }
    return {};
}

bool load_elf32_data(const std::filesystem::path& path)
{
    std::ifstream file(path, std::ios::binary | std::ios::ate);
    const std::streamoff file_size = file.tellg();
    if (file_size < static_cast<std::streamoff>(elf_header_size)) {
        return false;
    }

    const auto read_at = [&file](std::streamoff offset, auto bytes) {
        return static_cast<bool>(file.seekg(offset).read(
            reinterpret_cast<char*>(bytes.data()), static_cast<std::streamsize>(bytes.size())));
    };

    std::array<unsigned char, elf_header_size> header{};
    constexpr std::array<unsigned char, 7> elf32_little_endian{
        0x7f, 'E', 'L', 'F', 1, 1, 1
    };
    if (!read_at(0, std::span{header}) ||
        !std::equal(elf32_little_endian.begin(), elf32_little_endian.end(), header.begin()) ||
        read_little_endian(header, 16, 2) != 2 || // ET_EXEC
        read_little_endian(header, 18, 2) != 8 || // EM_MIPS
        read_little_endian(header, 20, 4) != 1 ||
        read_little_endian(header, 40, 2) != elf_header_size ||
        read_little_endian(header, 42, 2) != program_header_size) {
        return false;
    }

    const std::uint64_t table_offset = read_little_endian(header, 28, 4);
    const auto count = read_little_endian(header, 44, 2);
    if (count == 0 || count == 0xffff || table_offset < elf_header_size ||
        table_offset + count * program_header_size > static_cast<std::uint64_t>(file_size)) {
        return false;
    }

    std::vector<ElfDataSegment> segments;
    std::uint64_t previous_end = elf_data_start;
    for (std::uint32_t index = 0; index < count; ++index) {
        std::array<unsigned char, program_header_size> entry{};
        const auto entry_offset = static_cast<std::streamoff>(table_offset + index * program_header_size);
        if (!read_at(entry_offset, std::span{entry})) {
            return false;
        }
        if (read_little_endian(entry, 0, 4) != pt_load) {
            continue;
        }

        const std::uint64_t offset = read_little_endian(entry, 4, 4);
        const std::uint64_t address = read_little_endian(entry, 8, 4);
        const std::uint64_t file_bytes = read_little_endian(entry, 16, 4);
        const std::uint64_t memory_bytes = read_little_endian(entry, 20, 4);
        const auto alignment = read_little_endian(entry, 28, 4);
        const auto end = address + memory_bytes;
        if (file_bytes > memory_bytes || offset + file_bytes > static_cast<std::uint64_t>(file_size) ||
            end > (std::uint64_t{1} << 32) ||
            (alignment > 1 && ((alignment & (alignment - 1)) != 0 ||
                              offset % alignment != address % alignment))) {
            return false;
        }
        if (memory_bytes == 0 || end <= elf_data_start) {
            continue;
        }

        // A single PT_LOAD can include bytes on both sides of the data boundary.
        const auto start = std::max<std::uint64_t>(address, elf_data_start);
        if (start < previous_end || end > image_end) {
            return false;
        }
        previous_end = end;
        auto destination = map_bytes(static_cast<EeAddress>(start), static_cast<std::size_t>(end - start));
        if (destination.empty()) {
            return false;
        }

        const auto skip = start - address;
        const auto payload_size = file_bytes - std::min(skip, file_bytes);
        std::vector<std::byte> payload(static_cast<std::size_t>(payload_size));
        if (!payload.empty() && !read_at(static_cast<std::streamoff>(offset + skip), std::span{payload})) {
            return false;
        }
        segments.push_back({destination, std::move(payload)});
    }

    // Commit only after all headers and payloads have been read successfully.
    for (auto& segment : segments) {
        const auto tail = std::copy(segment.file_bytes.begin(), segment.file_bytes.end(),
                                    segment.destination.begin());
        std::fill(tail, segment.destination.end(), std::byte{});
    }
    return !segments.empty();
}

std::optional<EeAddress> try_ee_address(const volatile void* pointer) noexcept
{
    if (pointer == nullptr) {
        return EeAddress{0};
    }
    const auto native = reinterpret_cast<uintptr_t>(pointer);
    const auto image_base = reinterpret_cast<uintptr_t>(image.data());
    if (native >= image_base && native - image_base < image.size()) {
        return image_start + static_cast<EeAddress>(native - image_base);
    }

    for (std::size_t index = 0; index < outside_image.size(); ++index) {
        const auto base = reinterpret_cast<uintptr_t>(outside_image[index].bytes.data());
        if (native >= base && native - base < page_size) {
            const auto address = sparse_index.first[index] + static_cast<EeAddress>(native - base);
            if (!in_image(address) && address != 0) {
                return address;
            }
        }
    }
    return std::nullopt;
}

EeAddress ee_address(const volatile void* pointer) noexcept
{
    if (const auto address = try_ee_address(pointer)) {
        return *address;
    }
    std::abort();
}

} // namespace bleach::pc
