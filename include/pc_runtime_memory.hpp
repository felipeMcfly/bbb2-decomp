#ifndef BLEACH_PC_RUNTIME_MEMORY_HPP
#define BLEACH_PC_RUNTIME_MEMORY_HPP

#include "ee_integer_types.hpp"

#if !defined(__MWERKS__) && !defined(__mips__)
#include <cstddef>
#include <filesystem>
#include <optional>
#include <span>

namespace bleach::pc {

using EeAddress = ee_address_t;
static_assert(sizeof(EeAddress) == 4);

// Opaque host code address. Cast to the target's verified native signature
// before calling. Lifted EE blocks use fallback::Block and its register state.
using EeCodePointer = void (*)();
extern "C" [[nodiscard]] EeCodePointer bleach_pc_resolve_native(EeAddress address) noexcept;

inline constexpr EeAddress image_start = 0x00100000;
inline constexpr EeAddress zero_fill_start = 0x00340600;
inline constexpr EeAddress image_end = 0x0038B100; // Exclusive ELF image bound.
inline constexpr EeAddress ram_end = 0x02000000; // Exclusive EE RAM bound.
inline constexpr EeAddress uncached_ram = 0x20000000;
inline constexpr EeAddress accelerated_ram = 0x30000000;
inline constexpr EeAddress scratchpad_start = 0x70000000;
inline constexpr EeAddress kseg0_ram = 0x80000000;
inline constexpr EeAddress kseg1_ram = 0xA0000000;
inline constexpr std::size_t scratchpad_size = 0x4000;
inline constexpr std::size_t file_backed_size = zero_fill_start - image_start;
inline constexpr std::size_t zero_fill_size = image_end - zero_fill_start;

[[nodiscard]] constexpr EeAddress canonical_ram_address(EeAddress address) noexcept
{
    // The accelerated alias also sets bit 28, so strip its full base.
    if (address - accelerated_ram < ram_end) return address - accelerated_ram;
    if (address - uncached_ram < ram_end || address - kseg0_ram < ram_end ||
        address - kseg1_ram < ram_end) {
        return address & 0x1FFFFFFFu;
    }
    return address;
}

[[nodiscard]] constexpr bool is_ee_ram_range(EeAddress address, std::size_t size) noexcept
{
    address = canonical_ram_address(address);
    if (address < ram_end) return size <= ram_end - address;
    const auto offset = address - scratchpad_start;
    return offset < scratchpad_size && size <= scratchpad_size - offset;
}

[[nodiscard]] std::span<const EeAddress> catalog_addresses() noexcept;

// Returns stable byte storage only for cataloged addresses. Callable entries
// and hardware addresses require a separate native implementation.
[[nodiscard]] std::byte* find_symbol(EeAddress address) noexcept;

// Returns an empty span for a zero size or a request outside a single buffer.
// EE RAM is contiguous. Cataloged addresses outside RAM use sparse pages.
[[nodiscard]] std::span<std::byte> map_bytes(EeAddress address, std::size_t size) noexcept;

// True when mapped EE RAM can also be accessed through raw EE addresses.
[[nodiscard]] bool has_fixed_ee_mapping() noexcept;

// Loads the nonempty PT_LOAD ranges of a little-endian MIPS ELF32 executable
// into EE RAM and clears their zero-fill tails. Returns false for invalid
// input, I/O or mapping failure, or an ELF with no loadable segments, leaving
// RAM intact. Call before other threads access RAM.
[[nodiscard]] bool load_elf32_data(const std::filesystem::path& path);

// Reverse map_bytes for pointers into runtime-owned storage. Null encodes as
// zero. Native pointers outside the EE map have no address in this ABI.
[[nodiscard]] std::optional<EeAddress> try_ee_address(const volatile void* pointer) noexcept;
[[nodiscard]] EeAddress ee_address(const volatile void* pointer) noexcept;

template <typename T>
[[nodiscard]] T* ee_data_pointer(EeAddress address) noexcept
{
    return reinterpret_cast<T*>(map_bytes(address, sizeof(T)).data());
}

} // namespace bleach::pc

// The EE address of a statically identified symbol is independent of the host
// link address. The EE build still lets its linker resolve the original symbol.
#define BLEACH_EE_SYMBOL_ADDRESS(pointer, address) (static_cast<ee_address_t>(address))
// Native references contain an EE host pointer. Legacy declarations without
// these macros name the fixed EE address directly in the MinGW link.
#ifdef __MINGW32__
#define BLEACH_PC_GLOBAL_LABEL(address) __asm__("bleach_pc_global_" #address)
#else
#define BLEACH_PC_GLOBAL_LABEL(address)
#endif
#define BLEACH_EE_GLOBAL(type, address) type& global_##address BLEACH_PC_GLOBAL_LABEL(address)
#define BLEACH_EE_GLOBAL_ARRAY(type, address) type (&global_##address)[] BLEACH_PC_GLOBAL_LABEL(address)
#define BLEACH_EE_GLOBAL_EXTERN extern "C"
#else
namespace bleach {
namespace pc {

inline ee_address_t ee_address(const volatile void* pointer)
{
    return static_cast<ee_address_t>(reinterpret_cast<uintptr_t>(pointer));
}

template <typename T>
inline T* ee_data_pointer(ee_address_t address)
{
    return reinterpret_cast<T*>(static_cast<uintptr_t>(address));
}

} // namespace pc
} // namespace bleach

#define BLEACH_EE_SYMBOL_ADDRESS(pointer, address) (reinterpret_cast<ee_address_t>(pointer))
#define BLEACH_EE_GLOBAL(type, address) type global_##address
#define BLEACH_EE_GLOBAL_ARRAY(type, address) type global_##address[]
#define BLEACH_EE_GLOBAL_EXTERN extern
#endif

#endif
