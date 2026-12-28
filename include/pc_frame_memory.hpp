#ifndef BLEACH_PC_FRAME_MEMORY_HPP
#define BLEACH_PC_FRAME_MEMORY_HPP

#ifdef _WIN64
#include "pc_native_primitives.hpp"
#include "pc_runtime_memory.hpp"

extern "C" bool func_0012ABD0(int32_t tick);

namespace bleach::pc {

[[nodiscard]] constexpr bool frame_contains(EeAddress begin, EeAddress limit,
                                            EeAddress cursor, std::size_t size) noexcept
{
    return begin <= cursor && cursor <= limit && size <= limit - cursor;
}

[[nodiscard]] inline bool frame_tiles_fit(EeAddress cursor, std::size_t vertex_size) noexcept
{
    const auto limit = *ee_data_pointer<EeAddress>(0x00340640u);
    const auto width = ::func_0012E890();
    const auto height = ::func_0012E880();
    if (width == 0 || height <= 0) return false;
    const auto columns = (static_cast<std::size_t>(width) + 63) / 64;
    const auto rows = (static_cast<std::size_t>(height) + 31) / 32;
    // The DMA prefix and packet header occupy two qwords. Five A+D packets
    // enclose the tiled vertices.
    const std::size_t size = 2 * 16 + 5 * 32 + columns * rows * vertex_size;
    return cursor % 16 == 0 && frame_contains(image_start, limit, cursor, size) &&
           is_ee_ram_range(cursor, size);
}

} // namespace bleach::pc
#endif

#endif
