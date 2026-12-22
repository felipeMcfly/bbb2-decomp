#pragma once

#include "pc_win32.hpp"

namespace pc_hal {

// Set on the application thread before the loop or from a frame callback.
// Keep context alive while registered. Pass nullptr to clear the callback.
// Returning false from the callback closes the window.
void pc_set_frame_callback(FrameCallback callback, void* context = nullptr) noexcept;

} // namespace pc_hal
