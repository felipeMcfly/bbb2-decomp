#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#ifndef UNICODE
#define UNICODE
#endif
#include <windows.h>
#include <GL/gl.h>

#include "pc_win32.hpp"
#include "pc_hal_stubs.hpp"

#include <array>
#include <chrono>
#include <utility>

namespace pc_hal {
namespace detail {

void open_audio() noexcept;
void close_audio() noexcept;
void close_gs() noexcept;

} // namespace detail
namespace {

constexpr wchar_t window_class_name[] = L"PcHalWindow";

struct WindowInput {
    bool closing = false;
    std::array<bool, 256> down{};
    std::array<bool, 256> pressed{};
};

std::uint16_t keyboard_buttons = 0;

std::uint16_t sample_keyboard(WindowInput& input) noexcept
{
    constexpr std::pair<unsigned, PadButton> keys[]{
        {VK_RETURN, pad_start}, {VK_SPACE, pad_cross}, {'Z', pad_cross},
        {'X', pad_circle}, {VK_BACK, pad_circle},
        {VK_UP, pad_up}, {'W', pad_up}, {VK_RIGHT, pad_right}, {'D', pad_right},
        {VK_DOWN, pad_down}, {'S', pad_down}, {VK_LEFT, pad_left}, {'A', pad_left}
    };
    std::uint16_t buttons = 0;
    for (auto [key, button] : keys) {
        if (input.down[key] || input.pressed[key]) {
            buttons |= button;
        }
    }
    input.pressed.fill(false);
    return buttons;
}

class WindowVideo {
public:
    explicit WindowVideo(HWND window) noexcept : window_(window), dc_(GetDC(window))
    {
        if (!dc_) {
            return;
        }

        PIXELFORMATDESCRIPTOR format{};
        format.nSize = sizeof(format);
        format.nVersion = 1;
        format.dwFlags = PFD_DRAW_TO_WINDOW | PFD_SUPPORT_OPENGL | PFD_DOUBLEBUFFER;
        format.iPixelType = PFD_TYPE_RGBA;
        format.cColorBits = 32;
        format.cAlphaBits = 8;
        format.cDepthBits = 24;
        format.iLayerType = PFD_MAIN_PLANE;
        const int index = ChoosePixelFormat(dc_, &format);
        PIXELFORMATDESCRIPTOR selected{};
        if (!index || !DescribePixelFormat(dc_, index, sizeof(selected), &selected) ||
            (selected.dwFlags & format.dwFlags) != format.dwFlags ||
            selected.iPixelType != PFD_TYPE_RGBA || selected.cAlphaBits < 8 || !selected.cDepthBits ||
            !SetPixelFormat(dc_, index, &format)) {
            return;
        }

        context_ = wglCreateContext(dc_);
        if (context_ && wglMakeCurrent(dc_, context_)) {
            glEnable(GL_BLEND);
            glBlendFunc(GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA);
            glPixelStorei(GL_UNPACK_ALIGNMENT, 1);
        }
    }

    ~WindowVideo()
    {
        if (context_) {
            if (valid()) {
                wglMakeCurrent(nullptr, nullptr);
            }
            wglDeleteContext(context_);
        }
        if (dc_) {
            ReleaseDC(window_, dc_);
        }
    }

    [[nodiscard]] bool valid() const noexcept
    {
        return context_ && wglGetCurrentContext() == context_;
    }

    WindowVideo(const WindowVideo&) = delete;
    WindowVideo& operator=(const WindowVideo&) = delete;

private:
    HWND window_;
    HDC dc_;
    HGLRC context_ = nullptr;
};

LRESULT CALLBACK window_proc(HWND window, UINT message, WPARAM wparam, LPARAM lparam) noexcept
{
    if (message == WM_NCCREATE) {
        const auto* create = reinterpret_cast<const CREATESTRUCTW*>(lparam);
        SetWindowLongPtrW(window, GWLP_USERDATA, reinterpret_cast<LONG_PTR>(create->lpCreateParams));
    }
    auto* input = reinterpret_cast<WindowInput*>(GetWindowLongPtrW(window, GWLP_USERDATA));
    if (input) {
        if (message == WM_CLOSE) {
            input->closing = true;
            return 0;
        }
        if (message == WM_KILLFOCUS) {
            input->down.fill(false);
            input->pressed.fill(false);
        }
        if (wparam < input->down.size()) {
            if (message == WM_KEYDOWN) {
                input->pressed[wparam] |= !input->down[wparam] && !(lparam & (1L << 30));
                input->down[wparam] = true;
            } else if (message == WM_KEYUP) {
                input->down[wparam] = false;
            }
        }
    }
    if (message == WM_ERASEBKGND) {
        return 1;
    }
    return DefWindowProcW(window, message, wparam, lparam);
}

int run_message_loop(HWND window, WindowInput& input, FrameCallback on_frame, void* context) noexcept
{
    using Clock = std::chrono::steady_clock;
    using Seconds = std::chrono::duration<double>;
    constexpr auto frame_period =
        std::chrono::duration_cast<Clock::duration>(Seconds{1.0 / 60.0});

    const auto start = Clock::now();
    auto previous = start;
    auto next_frame = start;

    while (IsWindow(window) && !input.closing) {
        MSG message{};
        while (PeekMessageW(&message, nullptr, 0, 0, PM_REMOVE)) {
            if (message.message == WM_QUIT) {
                return static_cast<int>(message.wParam);
            }
            TranslateMessage(&message);
            DispatchMessageW(&message);
            if (input.closing || !IsWindow(window)) {
                return 0;
            }
        }

        const auto now = Clock::now();
        if (now >= next_frame) {
            const FrameTime time{Seconds{now - start}.count(),
                                 Seconds{now - previous}.count()};
            RECT client{};
            GetClientRect(window, &client);
            glViewport(0, 0, client.right, client.bottom);
            clear_video(0.0f, 0.0f, 0.0f);
            keyboard_buttons = sample_keyboard(input);
            if (!on_frame(time, context) || input.closing || !IsWindow(window)) {
                return 0;
            }
            pump_audio();
            present_video();
            previous = now;
            next_frame += frame_period;
            if (next_frame <= now) {
                next_frame = now + frame_period;
            }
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

void draw_primitives(VideoPrimitive primitive, std::span<const VideoVertex> vertices,
                     VideoTexture texture) noexcept
{
    GLenum mode;
    switch (primitive) {
    case VideoPrimitive::points: mode = GL_POINTS; break;
    case VideoPrimitive::lines: mode = GL_LINES; break;
    case VideoPrimitive::triangles: mode = GL_TRIANGLES; break;
    case VideoPrimitive::triangle_strip: mode = GL_TRIANGLE_STRIP; break;
    default: return;
    }

    if (texture) {
        glEnable(GL_TEXTURE_2D);
        glBindTexture(GL_TEXTURE_2D, texture);
    } else {
        glDisable(GL_TEXTURE_2D);
    }
    glMatrixMode(GL_MODELVIEW);
    glLoadIdentity();
    glBegin(mode);
    for (const auto& vertex : vertices) {
        glColor4ub(vertex.r, vertex.g, vertex.b, vertex.a);
        glTexCoord2f(vertex.u, vertex.v);
        glVertex3f(vertex.x, vertex.y, vertex.z);
    }
    glEnd();
}

} // namespace

std::uint16_t keyboard_pad_buttons() noexcept
{
    return keyboard_buttons;
}

int run_window(const wchar_t* title, int client_width, int client_height,
               FrameCallback on_frame, void* context) noexcept
{
    if (!title || client_width <= 0 || client_height <= 0 || !on_frame) {
        return 1;
    }

    constexpr DWORD style = WS_OVERLAPPEDWINDOW | WS_CLIPSIBLINGS | WS_CLIPCHILDREN;
    RECT bounds{0, 0, client_width, client_height};
    if (!AdjustWindowRect(&bounds, style, FALSE)) {
        return 1;
    }

    const HINSTANCE instance = GetModuleHandleW(nullptr);
    WNDCLASSW window_class{};
    window_class.style = CS_OWNDC;
    window_class.lpfnWndProc = window_proc;
    window_class.hInstance = instance;
    window_class.hCursor = LoadCursorW(nullptr, IDC_ARROW);
    window_class.lpszClassName = window_class_name;
    if (!RegisterClassW(&window_class)) {
        return 1;
    }

    WindowInput input;
    const HWND window = CreateWindowExW(0, window_class_name, title, style,
                                        CW_USEDEFAULT, CW_USEDEFAULT,
                                        bounds.right - bounds.left, bounds.bottom - bounds.top,
                                        nullptr, nullptr, instance, &input);
    int exit_code = 1;
    if (window) {
        {
            const WindowVideo video(window);
            if (video.valid()) {
                detail::open_audio();
                ShowWindow(window, SW_SHOWNORMAL);
                exit_code = run_message_loop(window, input, on_frame, context);
                keyboard_buttons = 0;
                detail::close_gs();
                detail::close_audio();
            }
        }
        if (IsWindow(window)) {
            DestroyWindow(window);
        }
    }
    UnregisterClassW(window_class_name, instance);
    return exit_code;
}

void clear_video(float r, float g, float b, float a) noexcept
{
    if (wglGetCurrentContext()) {
        glClearColor(r, g, b, a);
        glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
    }
}

VideoTexture upload_rgba_texture(int width, int height, std::span<const std::uint8_t> pixels) noexcept
{
    GLint limit = 0;
    if (wglGetCurrentContext()) {
        glGetIntegerv(GL_MAX_TEXTURE_SIZE, &limit);
    }
    if (width <= 0 || height <= 0 || width > limit || height > limit ||
        pixels.size() != 4 * static_cast<std::size_t>(width) * static_cast<std::size_t>(height)) {
        return 0;
    }

    GLuint texture = 0;
    glGenTextures(1, &texture);
    if (!texture) {
        return 0;
    }
    glBindTexture(GL_TEXTURE_2D, texture);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_NEAREST);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_NEAREST);
    glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA8, width, height, 0, GL_RGBA, GL_UNSIGNED_BYTE, pixels.data());
    GLint uploaded_width = 0;
    glGetTexLevelParameteriv(GL_TEXTURE_2D, 0, GL_TEXTURE_WIDTH, &uploaded_width);
    if (uploaded_width != width) {
        glDeleteTextures(1, &texture);
        return 0;
    }
    return texture;
}

void delete_video_texture(VideoTexture texture) noexcept
{
    if (wglGetCurrentContext()) {
        glDeleteTextures(1, &texture);
    }
}

void draw_video_2d(VideoPrimitive primitive, std::span<const VideoVertex> vertices,
                   VideoTexture texture) noexcept
{
    if (!wglGetCurrentContext()) {
        return;
    }
    GLint viewport[4]{};
    glGetIntegerv(GL_VIEWPORT, viewport);
    if (viewport[2] <= 0 || viewport[3] <= 0) {
        return;
    }
    glDisable(GL_DEPTH_TEST);
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    glOrtho(0, viewport[2], viewport[3], 0, -1, 1);
    draw_primitives(primitive, vertices, texture);
}

void draw_video_3d(VideoPrimitive primitive, std::span<const VideoVertex> vertices,
                   const float (&clip_from_model)[16], VideoTexture texture) noexcept
{
    if (wglGetCurrentContext()) {
        glEnable(GL_DEPTH_TEST);
        glMatrixMode(GL_PROJECTION);
        glLoadMatrixf(clip_from_model);
        draw_primitives(primitive, vertices, texture);
    }
}

void present_video() noexcept
{
    if (const HDC dc = wglGetCurrentDC()) {
        SwapBuffers(dc);
    }
}

} // namespace pc_hal
