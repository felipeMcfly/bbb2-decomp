#pragma once

namespace pc_hal {

struct FrameTime {
    double elapsed_seconds;
    double delta_seconds;
};

using FrameCallback = bool (*)(FrameTime time, void* context) noexcept;

// Run on the application's GUI thread. Returning false from the callback closes
// the window. The return value is suitable for the application's exit status.
int run_window(const wchar_t* title, int client_width, int client_height,
               FrameCallback on_frame, void* context) noexcept;

void pump_audio() noexcept;
void present_video() noexcept;

} // namespace pc_hal
