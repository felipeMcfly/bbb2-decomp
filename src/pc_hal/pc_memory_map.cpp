#include "pc_runtime_memory.hpp"

#ifdef _WIN32
#include "pc_native_abi.hpp"
#endif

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
    return is_ee_ram_range(address, 1);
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

struct EeMemory {
#ifdef _WIN32
    std::byte* ram = nullptr;
    std::byte* image = nullptr;
    std::byte* uncached = nullptr;
    std::byte* accelerated = nullptr;
    std::byte* kseg0 = nullptr;
    std::byte* scratch = nullptr;

    EeMemory() noexcept
    {
        // Each view maps the same page-file-backed storage, so native stores
        // and translated stores are immediately visible through every alias.
        const HANDLE section = CreateFileMappingW(INVALID_HANDLE_VALUE, nullptr, PAGE_READWRITE,
                                                  0, ram_end, nullptr);
        if (section) {
            const auto view = [&](EeAddress address, EeAddress offset, std::size_t size) {
                return static_cast<std::byte*>(MapViewOfFileEx(section, FILE_MAP_WRITE, 0, offset,
                    size, reinterpret_cast<void*>(static_cast<uintptr_t>(address))));
            };
            ram = view(0, 0, ram_end);
            image = view(image_start, image_start, ram_end - image_start);
            uncached = view(uncached_ram, 0, ram_end);
            accelerated = view(accelerated_ram, 0, ram_end);
            kseg0 = view(kseg0_ram + image_start, image_start, ram_end - image_start);
            CloseHandle(section);
        }
        scratch = static_cast<std::byte*>(VirtualAlloc(
            reinterpret_cast<void*>(static_cast<uintptr_t>(scratchpad_start)), scratchpad_size,
            MEM_RESERVE | MEM_COMMIT, PAGE_READWRITE));
        if (!scratch) {
            scratch = static_cast<std::byte*>(VirtualAlloc(nullptr, scratchpad_size,
                MEM_RESERVE | MEM_COMMIT, PAGE_READWRITE));
        }
    }
#else
    alignas(page_size) std::byte ram[ram_end]{};
    alignas(page_size) std::byte scratch[scratchpad_size]{};
#endif
};

EeMemory& ee_memory() noexcept
{
    // The views stay alive with the linked EE globals.
    static EeMemory memory;
    return memory;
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
        if (!is_ee_ram_range(address, size)) return {};
        auto& memory = ee_memory();
        const auto physical = canonical_ram_address(address);
        if (physical >= scratchpad_start) {
            if (!memory.scratch) return {};
            return {memory.scratch + (physical - scratchpad_start), size};
        }
#ifdef _WIN32
        switch (address - physical) {
        case uncached_ram:
            if (memory.uncached) return {memory.uncached + physical, size};
            break;
        case accelerated_ram:
            if (memory.accelerated) return {memory.accelerated + physical, size};
            break;
        case kseg0_ram:
            if (physical >= image_start && memory.kseg0) {
                return {memory.kseg0 + (physical - image_start), size};
            }
            break;
        }
        if (physical >= image_start && memory.image) {
            return {memory.image + (physical - image_start), size};
        }
        if (!memory.ram) return {};
#endif
        return {memory.ram + physical, size};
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
#ifdef _WIN32
    const auto& memory = ee_memory();
    return memory.image && memory.uncached && memory.accelerated && memory.kseg0 &&
           reinterpret_cast<uintptr_t>(memory.scratch) == scratchpad_start;
#else
    return false;
#endif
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
    const auto& memory = ee_memory();
    const auto offset_in = [native](const std::byte* base, std::size_t size) -> std::optional<EeAddress> {
        const auto start = reinterpret_cast<uintptr_t>(base);
        if (base && native >= start && native - start < size) {
            return static_cast<EeAddress>(native - start);
        }
        return std::nullopt;
    };
#ifdef _WIN32
    if (auto offset = offset_in(memory.image, ram_end - image_start)) return image_start + *offset;
    if (auto offset = offset_in(memory.uncached, ram_end)) return uncached_ram + *offset;
    if (auto offset = offset_in(memory.accelerated, ram_end)) return accelerated_ram + *offset;
    if (auto offset = offset_in(memory.kseg0, ram_end - image_start)) return kseg0_ram + image_start + *offset;
#endif
    if (auto offset = offset_in(memory.ram, ram_end)) return *offset;
    if (auto offset = offset_in(memory.scratch, scratchpad_size)) return scratchpad_start + *offset;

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

#ifdef _WIN32
uint64_t fallback::abi::pointer_result(ee_address_t pc, const volatile void* pointer)
{
    const auto address = try_ee_address(pointer);
    if (!address) throw Fault{pc, "native pointer has no EE address"};
    return sx32(*address);
}
#endif

} // namespace bleach::pc
