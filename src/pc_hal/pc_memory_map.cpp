#include "pc_runtime_memory.hpp"

#include <algorithm>
#include <array>
#include <cstdint>
#include <cstdlib>
#include <fstream>
#include <iterator>
#include <utility>
#include <vector>

#ifdef _WIN32
#define WIN32_LEAN_AND_MEAN
#define NOMINMAX
#include <windows.h>
#endif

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

constexpr bool in_ram(EeAddress address) noexcept
{
    return address >= image_start && address < ram_end;
}

// Count and index the distinct sparse pages in the sorted catalog.
constexpr auto sparse_pages() noexcept
{
    std::array<EeAddress, std::size(addresses)> pages{};
    std::size_t count = 0;
    for (EeAddress address : addresses) {
        if (in_ram(address)) {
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

constinit std::array<Page, sparse_index.second> outside_ram{};

std::span<std::byte> ee_ram() noexcept
{
    constexpr auto size = ram_end - image_start;
#ifdef _WIN32
    // Both raw EE pointers and the translated API must see the same writes.
    // Keep the allocation alive for the lifetime of the linked EE globals.
    static auto* const ram = [] {
        auto* const requested = reinterpret_cast<void*>(static_cast<uintptr_t>(image_start));
        auto* base = VirtualAlloc(requested, size, MEM_RESERVE | MEM_COMMIT, PAGE_READWRITE);
        if (base == requested) {
            return static_cast<std::byte*>(base);
        }
        if (base != nullptr) {
            VirtualFree(base, 0, MEM_RELEASE);
        }
        return static_cast<std::byte*>(
            VirtualAlloc(nullptr, size, MEM_RESERVE | MEM_COMMIT, PAGE_READWRITE));
    }();
    if (ram == nullptr) {
        return {};
    }
#else
    alignas(page_size) static std::byte ram[size]{};
#endif
    return {ram, size};
}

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
    if (in_ram(address)) {
        const auto ram = ee_ram();
        if (ram.empty() || size > ram_end - address) {
            return {};
        }
        return ram.subspan(address - image_start, size);
    }

    const auto base = page_base(address);
    const auto offset = address - base;
    if (size > page_size - offset) {
        return {};
    }
    for (std::size_t index = 0; index < outside_ram.size(); ++index) {
        if (sparse_index.first[index] == base) {
            return {outside_ram[index].bytes.data() + offset, size};
        }
    }
    return {};
}

bool has_fixed_ee_mapping() noexcept
{
    return reinterpret_cast<uintptr_t>(ee_ram().data()) == image_start;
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
    std::uint64_t previous_end = image_start;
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
        if (memory_bytes == 0) {
            continue;
        }

        if (address < previous_end || end > ram_end) {
            return false;
        }
        previous_end = end;
        auto destination = map_bytes(static_cast<EeAddress>(address),
                                     static_cast<std::size_t>(memory_bytes));
        if (destination.empty()) {
            return false;
        }

        std::vector<std::byte> payload(static_cast<std::size_t>(file_bytes));
        if (!payload.empty() && !read_at(static_cast<std::streamoff>(offset), std::span{payload})) {
            return false;
        }
        segments.push_back({destination, std::move(payload)});
    }

    if (segments.empty()) {
        return false;
    }

    // Commit only after all headers and payloads have been read successfully.
    const auto zero_fill = map_bytes(zero_fill_start, zero_fill_size);
    std::fill(zero_fill.begin(), zero_fill.end(), std::byte{});
    for (auto& segment : segments) {
        const auto tail = std::copy(segment.file_bytes.begin(), segment.file_bytes.end(),
                                    segment.destination.begin());
        std::fill(tail, segment.destination.end(), std::byte{});
    }
    return true;
}

std::optional<EeAddress> try_ee_address(const volatile void* pointer) noexcept
{
    if (pointer == nullptr) {
        return EeAddress{0};
    }
    const auto native = reinterpret_cast<uintptr_t>(pointer);
    const auto ram = ee_ram();
    const auto ram_base = reinterpret_cast<uintptr_t>(ram.data());
    if (native >= ram_base && native - ram_base < ram.size()) {
        return image_start + static_cast<EeAddress>(native - ram_base);
    }

    for (std::size_t index = 0; index < outside_ram.size(); ++index) {
        const auto base = reinterpret_cast<uintptr_t>(outside_ram[index].bytes.data());
        if (native >= base && native - base < page_size) {
            const auto address = sparse_index.first[index] + static_cast<EeAddress>(native - base);
            if (!in_ram(address) && address != 0) {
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
