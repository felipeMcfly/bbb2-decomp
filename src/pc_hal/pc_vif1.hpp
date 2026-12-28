#pragma once

#include "pc_gs.hpp"
#include "pc_vu1.hpp"

namespace pc_hal::detail {

bool has_pending_vif1_output() noexcept;
bool drain_vif1_output(GifSink gif, void* context);
bool submit_vif1_chain(std::uint32_t begin, std::uint32_t limit, DmaReader read,
                       const void* memory, GifSink gif, void* context);

} // namespace pc_hal::detail
