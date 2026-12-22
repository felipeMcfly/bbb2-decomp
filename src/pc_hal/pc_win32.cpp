#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#ifndef UNICODE
#define UNICODE
#endif
#include <windows.h>

#include "pc_win32.hpp"

#include <chrono>

namespace pc_hal {
namespace {

constexpr wchar_t window_class_name[] = L"PcHalWindow";

int run_message_loop(HWND window, FrameCallback on_frame, void* context) noexcept
{
    using Clock = std::chrono::steady_clock;
    using Seconds = std::chrono::duration<double>;
    constexpr auto frame_period =
        std::chrono::duration_cast<Clock::duration>(Seconds{1.0 / 60.0});

    const auto start = Clock::now();
    auto previous = start;
    auto next_frame = start;

    while (IsWindow(window)) {
        MSG message{};
        while (PeekMessageW(&message, nullptr, 0, 0, PM_REMOVE)) {
            if (message.message == WM_QUIT) {
                return static_cast<int>(message.wParam);
            }
            TranslateMessage(&message);
            DispatchMessageW(&message);
            if (!IsWindow(window)) {
                return 0;
            }
        }

        const auto now = Clock::now();
        if (now >= next_frame) {
            const FrameTime time{Seconds{now - start}.count(),
                                 Seconds{now - previous}.count()};
            if (!on_frame(time, context)) {
                return 0;
            }
            pump_audio();
            present_video();
            previous = now;
            next_frame = now + frame_period;
        } else {
            const auto timeout = std::chrono::ceil<std::chrono::milliseconds>(next_frame - now);
            if (MsgWaitForMultipleObjectsEx(0, nullptr, static_cast<DWORD>(timeout.count()),
                                            QS_ALLINPUT, MWMO_INPUTAVAILABLE) == WAIT_FAILED) {
                return 1;
            }
        }
    }
    return 0;
}

} // namespace

int run_window(const wchar_t* title, int client_width, int client_height,
               FrameCallback on_frame, void* context) noexcept
{
    if (!title || client_width <= 0 || client_height <= 0 || !on_frame) {
        return 1;
    }

    constexpr DWORD style = WS_OVERLAPPEDWINDOW;
    RECT bounds{0, 0, client_width, client_height};
    if (!AdjustWindowRect(&bounds, style, FALSE)) {
        return 1;
    }

    const HINSTANCE instance = GetModuleHandleW(nullptr);
    WNDCLASSW window_class{};
    window_class.lpfnWndProc = DefWindowProcW;
    window_class.hInstance = instance;
    window_class.hCursor = LoadCursorW(nullptr, IDC_ARROW);
    window_class.hbrBackground = GetSysColorBrush(COLOR_WINDOW);
    window_class.lpszClassName = window_class_name;
    if (!RegisterClassW(&window_class)) {
        return 1;
    }

    const HWND window = CreateWindowExW(0, window_class_name, title, style,
                                        CW_USEDEFAULT, CW_USEDEFAULT,
                                        bounds.right - bounds.left, bounds.bottom - bounds.top,
                                        nullptr, nullptr, instance, nullptr);
    int exit_code = 1;
    if (window) {
        ShowWindow(window, SW_SHOWNORMAL);
        exit_code = run_message_loop(window, on_frame, context);
        if (IsWindow(window)) {
            DestroyWindow(window);
        }
    }
    UnregisterClassW(window_class_name, instance);
    return exit_code;
}

void pump_audio() noexcept
{
}

void present_video() noexcept
{
}

} // namespace pc_hal
