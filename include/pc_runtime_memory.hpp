#ifndef BLEACH_PC_RUNTIME_MEMORY_HPP
#define BLEACH_PC_RUNTIME_MEMORY_HPP

#include <cstddef>
#include <cstdint>
#include <span>

namespace bleach::pc {

using EeAddress = std::uint32_t;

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
// The image buffer includes the full zero-fill tail. To seed the file-backed
// prefix, copy the PT_LOAD payload to map_bytes(image_start, file_backed_size).
[[nodiscard]] std::span<std::byte> map_bytes(EeAddress address, std::size_t size) noexcept;

} // namespace bleach::pc

#endif
