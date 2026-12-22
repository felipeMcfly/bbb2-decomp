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

inline constexpr EeAddress image_start = 0x00100000;
inline constexpr EeAddress zero_fill_start = 0x00340600;
inline constexpr EeAddress image_end = 0x0038B100; // Exclusive.
inline constexpr std::size_t file_backed_size = zero_fill_start - image_start;
inline constexpr std::size_t zero_fill_size = image_end - zero_fill_start;

[[nodiscard]] std::span<const EeAddress> catalog_addresses() noexcept;

// Returns stable byte storage only for cataloged addresses. Callable entries
// and hardware addresses require a separate native implementation.
[[nodiscard]] std::byte* find_symbol(EeAddress address) noexcept;

// Returns an empty span for a zero size or a request outside a single buffer.
// The image buffer includes the full zero-fill tail.
[[nodiscard]] std::span<std::byte> map_bytes(EeAddress address, std::size_t size) noexcept;

// Loads the portions of a little-endian MIPS ELF32 executable's PT_LOAD
// ranges at or above 0x00300000 into the image, including their zero-fill tails.
// Returns false for invalid input, I/O failure, or no loadable data in that
// range, leaving the image intact. Call before other threads access the image.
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
#endif

#endif
