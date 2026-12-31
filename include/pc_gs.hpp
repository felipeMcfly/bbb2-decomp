#pragma once

#include <cstddef>
#include <cstdint>
#include <span>

namespace pc_hal {

// EE source DMA channel 1 registers used by VIF1.
[[nodiscard]] constexpr bool is_vif1_dma_register(std::uint32_t address) noexcept
{
    const auto offset = (address & 0x1fffffffu) - 0x10009000u;
    return offset <= 0x50 && (offset & 15) == 0;
}
[[nodiscard]] std::uint32_t read_vif1_dma(std::uint32_t address) noexcept;
[[nodiscard]] bool write_vif1_dma(std::uint32_t address, std::uint32_t value) noexcept;

// The frame DMA channel sends tag data and payload to VIF1. The reader also
// resolves CALL targets and REF payloads, including the EE upload buffer.
using DmaReader = std::span<const std::byte> (*)(std::uint32_t address, std::size_t size,
                                                const void* context) noexcept;

struct GsFrameStats {
    unsigned gif_tags = 0;
    unsigned primitives = 0;
    unsigned uploaded_pixels = 0;
    unsigned vif1_qwords = 0;
    unsigned vu1_qwords = 0;
};

// Requires the current window context. The primary chain ends at end;
// referenced memory may live outside the primary chain.
[[nodiscard]] bool draw_gs_frame(std::uint32_t begin, std::uint32_t end,
                                unsigned width, unsigned height,
                                DmaReader read, const void* context,
                                GsFrameStats& stats) noexcept;

// The EE marks FINISH on the primary chain before submitting the separate
// composition chain. Present the display page selected by the frame record.
[[nodiscard]] bool draw_composited_gs_frame(std::uint32_t begin, std::uint32_t composition,
                                           std::uint32_t end, unsigned width, unsigned height,
                                           unsigned display_page, DmaReader read,
                                           const void* context, GsFrameStats& stats) noexcept;

// Draw DMA register submissions even when there is no primary frame chain.
// An empty queue succeeds without touching OpenGL state.
[[nodiscard]] bool draw_pending_gs(unsigned width, unsigned height,
                                  GsFrameStats& stats) noexcept;

} // namespace pc_hal
