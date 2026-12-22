#pragma once

#include <cstddef>
#include <cstdint>
#include <span>

namespace pc_hal {

// The frame DMA channel sends tag data and payload to VIF1. The reader also
// resolves CALL targets and REF payloads, including the EE upload buffer.
using DmaReader = std::span<const std::byte> (*)(std::uint32_t address, std::size_t size,
                                                const void* context) noexcept;

struct GsFrameStats {
    unsigned gif_tags = 0;
    unsigned primitives = 0;
    unsigned uploaded_pixels = 0;
};

// Requires the current window context. The primary chain ends at end;
// referenced memory may live outside the primary chain.
[[nodiscard]] bool draw_gs_frame(std::uint32_t begin, std::uint32_t end,
                                unsigned width, unsigned height,
                                DmaReader read, const void* context,
                                GsFrameStats& stats) noexcept;

} // namespace pc_hal
