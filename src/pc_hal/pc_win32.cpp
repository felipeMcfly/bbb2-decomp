#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#ifndef UNICODE
#define UNICODE
#endif
#define NOMINMAX
#include <windows.h>
#include <GL/gl.h>

#include "pc_win32.hpp"
#include "pc_hal_stubs.hpp"
#include "pc_vif1.hpp"
#include "pc_runtime_memory.hpp"

#include <algorithm>
#include <array>
#include <chrono>
#include <cstdio>
#include <cstring>
#include <utility>
#include <vector>

namespace pc_hal {
namespace detail {

void open_audio() noexcept;
void close_audio() noexcept;
void close_gs() noexcept;

} // namespace detail
namespace {

using Bytes = std::span<const std::byte>;
using detail::GifPath;
using detail::GifSink;
using detail::Vu1;

template <typename T>
T read_word(Bytes bytes, std::size_t offset = 0)
{
    T value;
    std::memcpy(&value, bytes.data() + offset, sizeof(value));
    return value;
}

class Vif1 {
public:
    bool feed(Bytes bytes, GifSink gif, void* context)
    {
        while (!bytes.empty()) {
            if (pending_ != 0) {
                const auto take = std::min(bytes.size(), pending_ - filled_);
                std::memcpy(payload_.data() + filled_, bytes.data(), take);
                bytes = bytes.subspan(take);
                filled_ += take;
                if (filled_ != pending_) continue;
                const auto payload = Bytes{payload_}.first(filled_);
                filled_ = pending_ = 0;
                if (!consume(payload, gif, context)) return false;
                continue;
            }
            if (bytes.size() < 4) return false;
            const auto code = read_word<std::uint32_t>(bytes);
            bytes = bytes.subspan(4);
            op_ = (code >> 24) & 0x7f;
            imm_ = code & 0xffff;
            const auto count = (code >> 16) & 255;
            count_ = count ? count : 256;
            switch (op_) {
            case 0x01: // STCYCL
                cycle_ = imm_ & 255;
                write_ = imm_ >> 8;
                if (!cycle_) cycle_ = 256;
                if (!write_) write_ = 256;
                break;
            case 0x02: // OFFSET resets double buffering.
                offset_ = imm_ & Vu1::data_mask;
                top_ = base_;
                double_buffer_ = false;
                break;
            case 0x03: base_ = imm_ & Vu1::data_mask; break;
            case 0x04: itop_ = imm_ & Vu1::data_mask; break;
            case 0x05: mode_ = imm_ & 3; break;
            case 0x14: case 0x15: case 0x17: { // MSCAL, MSCALF, MSCNT
                const auto top = top_;
                double_buffer_ = !double_buffer_;
                top_ = (base_ + (double_buffer_ ? offset_ : 0)) & Vu1::data_mask;
                const auto entry = op_ == 0x17 ? vu_.next_pc() : imm_;
                if (!vu_.run(entry, top, itop_, gif, context)) return false;
                break;
            }
            case 0x20: pending_ = 4; break; // STMASK
            case 0x30: case 0x31: pending_ = 16; break; // STROW, STCOL
            case 0x4a: pending_ = count_ * 8; break; // MPG
            case 0x50: case 0x51: // DIRECT, DIRECTHL
                direct_ = imm_ ? imm_ : 65536;
                pending_ = 16;
                break;
            default:
                // Flushes are synchronous here. Other no-payload words have
                // no effect on these two GIF paths.
                if (op_ >= 0x60) {
                    const auto input = write_ > cycle_
                        ? count_ / write_ * cycle_ + std::min(count_ % write_, cycle_) : count_;
                    const auto format = op_ & 3;
                    const auto lanes = ((op_ >> 2) & 3) + 1;
                    if (format == 3 && lanes != 4) return false;
                    const auto width = format == 3 ? 16 : lanes * (32 >> format);
                    pending_ = ((input * width + 31) / 32) * 4;
                }
                break;
            }
        }
        return true;
    }

    bool complete() const noexcept { return pending_ == 0; }

private:
    bool consume(Bytes payload, GifSink gif, void* context)
    {
        switch (op_) {
        case 0x20: mask_ = read_word<std::uint32_t>(payload); break;
        case 0x30: row_ = read_word<Vu1::Quad>(payload); break;
        case 0x31: col_ = read_word<Vu1::Quad>(payload); break;
        case 0x4a:
            for (unsigned i = 0; i < count_; ++i) vu_.upload(imm_ + i, read_word<std::uint64_t>(payload, i * 8));
            break;
        case 0x50: case 0x51:
            if (--direct_) pending_ = 16;
            return gif(payload, op_ == 0x51 ? GifPath::vif1_high : GifPath::vif1, context);
        default: unpack(payload); break;
        }
        return true;
    }

    void unpack(Bytes payload)
    {
        const auto format = op_ & 3;
        const auto lanes = ((op_ >> 2) & 3) + 1;
        const bool use_mask = (op_ & 16) != 0;
        const bool unsigned_data = (imm_ & 0x4000) != 0;
        unsigned address = (imm_ & Vu1::data_mask) + ((imm_ & 0x8000) ? top_ : 0);
        const unsigned lane_bytes = format == 3 ? 2 : 4u >> format;
        std::size_t cursor = 0;
        const auto read_lane = [&](std::size_t at) -> std::uint32_t {
            if (at + lane_bytes > payload.size()) return 0;
            if (lane_bytes == 4) return read_word<std::uint32_t>(payload, at);
            if (lane_bytes == 2) {
                const auto value = read_word<std::uint16_t>(payload, at);
                return unsigned_data ? value : static_cast<std::uint32_t>(std::int16_t(value));
            }
            const auto value = read_word<std::uint8_t>(payload, at);
            return unsigned_data ? value : static_cast<std::uint32_t>(std::int8_t(value));
        };
        for (unsigned i = 0; i < count_; ++i, ++address) {
            const unsigned cycle_index = i % write_;
            const auto mask_row = std::min(cycle_index, 3u);
            const bool fill = cycle_index >= cycle_;
            Vu1::Quad value = row_;
            if (!fill) {
                if (format == 3) { // V4-5: expand 5:5:5:1.
                    const auto packed = read_word<std::uint16_t>(payload, cursor);
                    value = {(packed & 31u) << 3, ((packed >> 5) & 31u) << 3,
                             ((packed >> 10) & 31u) << 3, (packed & 0x8000u) >> 8};
                    cursor += 2;
                } else {
                    for (unsigned lane = 0; lane < 4; ++lane) {
                        const unsigned source = lanes == 3 ? lane : lane % lanes;
                        value[lane] = read_lane(cursor + source * lane_bytes);
                    }
                    cursor += lanes * lane_bytes;
                }
            }
            auto& dest = vu_.data(address);
            for (unsigned lane = 0; lane < 4; ++lane) {
                unsigned select = use_mask ? (mask_ >> (8 * mask_row + 2 * lane)) & 3 : 0;
                switch (select) {
                case 0:
                    if (!fill && format != 3) {
                        if (mode_ == 1 || mode_ == 2) value[lane] += row_[lane];
                        if (mode_ >= 2) row_[lane] = value[lane];
                    }
                    dest[lane] = value[lane];
                    break;
                case 1: dest[lane] = row_[lane]; break;
                case 2: dest[lane] = col_[mask_row]; break;
                case 3: break; // Protect the existing lane.
                }
            }
            if (cycle_index + 1 == write_ && cycle_ > write_) address += cycle_ - write_;
        }
    }

    Vu1 vu_{};
    Vu1::Quad row_{}, col_{};
    std::uint32_t mask_{};
    unsigned cycle_ = 1, write_ = 1, base_ = 0, offset_ = 0, top_ = 0, itop_ = 0, mode_ = 0;
    bool double_buffer_ = false;
    unsigned op_{}, imm_{}, count_{}, direct_{};
    std::size_t pending_{}, filled_{};
    std::array<std::byte, 4096> payload_{};
};

Vif1 vif1;

enum DmaTag { refe, cnt, next, ref, refs, call, ret, end };

struct QueuedGif {
    std::array<std::byte, 16> qword;
    GifPath path;
};

std::vector<QueuedGif> vif1_output;
std::array<std::uint32_t, 6> vif1_registers{};

constexpr std::uint32_t dma_source_address(std::uint32_t value) noexcept
{
    return value & 0x80000000u
        ? bleach::pc::scratchpad_start + (value & (bleach::pc::scratchpad_size - 1))
        : value;
}

Bytes read_vif1_source(std::uint32_t address, std::size_t size, const void*) noexcept
{
    if (!bleach::pc::is_ee_ram_range(address, size)) return {};
    return bleach::pc::map_bytes(address, size);
}

bool walk_vif1_chain(std::uint32_t address, std::uint32_t limit, DmaReader read,
                     const void* memory, GifSink gif, void* context, bool tag_transfer = true)
{
    std::array<std::uint32_t, 2> returns{};
    unsigned depth = 0;
    std::size_t budget = 32 * 1024 * 1024;
    const auto begin = address;
    const auto fetch = [&](std::uint32_t at, std::size_t size) -> Bytes {
        if ((at & 15) || size > budget ||
            (at >= begin && at <= limit && size > limit - at)) {
            return {};
        }
        budget -= size;
        return read(at, size, memory);
    };
    for (unsigned tags = 0; tags < 65536; ++tags) {
        const auto header = fetch(address, 16);
        if (header.size() != 16) {
            std::fprintf(stderr, "VIF1 DMA could not read tag at %08X.\n", address);
            return false;
        }
        const auto word = read_word<std::uint64_t>(header);
        const auto tag = (word >> 28) & 7;
        const auto target = dma_source_address(static_cast<std::uint32_t>(word >> 32));
        const auto size = (word & 0xffff) * 16u;
        const auto data = address + 16;
        const bool external = tag == ref || tag == refs || tag == refe;
        const auto after = external ? data : data + static_cast<std::uint32_t>(size);
        if (word >> 63 || (tag_transfer && !vif1.feed(header.last(8), gif, context))) {
            std::fprintf(stderr, "VIF1 DMA tag data failed at %08X (tag %u, source %08X).\n",
                         address, static_cast<unsigned>(tag), target);
            return false;
        }
        if (size) {
            const auto source = external ? target : data;
            const auto payload = fetch(source, size);
            if (payload.size() != size || !vif1.feed(payload, gif, context)) {
                std::fprintf(stderr,
                             "VIF1 DMA payload failed at %08X (tag %08X, words %016llX %016llX, size %u).\n",
                             source, address, static_cast<unsigned long long>(word),
                             static_cast<unsigned long long>(read_word<std::uint64_t>(header, 8)),
                             static_cast<unsigned>(size));
                return false;
            }
        }
        switch (tag) {
        case refe: case end: return true;
        case cnt: case ref: case refs: address = after; break;
        case next: address = target; break;
        case call:
            if (depth == returns.size()) return false;
            returns[depth++] = after;
            address = target;
            break;
        case ret:
            if (!depth) return true;
            address = returns[--depth];
            break;
        }
    }
    return false;
}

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
        {'X', pad_circle}, {VK_BACK, pad_circle}, {'C', pad_square}, {'V', pad_triangle},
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

std::uint32_t read_vif1_dma(std::uint32_t address) noexcept
{
    return is_vif1_dma_register(address) ? vif1_registers[(address >> 4) & 15] : 0;
}

bool write_vif1_dma(std::uint32_t address, std::uint32_t value) noexcept
{
    if (!is_vif1_dma_register(address)) return false;
    const unsigned reg = (address >> 4) & 15;
    vif1_registers[reg] = value;
    constexpr unsigned start = 1 << 8;
    constexpr unsigned tag_transfer = 1 << 6;
    if (reg || !(value & start)) return true;

    // Execute the transfer before the EE can reuse its source buffer. The
    // copied GIF output is drained by the GS on the frame thread.
    const auto queue = [](Bytes qwords, GifPath path, void*) {
        constexpr std::size_t max_queued_quadwords = 262144;
        if (qwords.size() / 16 > max_queued_quadwords - vif1_output.size()) return false;
        while (!qwords.empty()) {
            QueuedGif entry{{}, path};
            std::memcpy(entry.qword.data(), qwords.data(), entry.qword.size());
            vif1_output.push_back(entry);
            qwords = qwords.subspan(entry.qword.size());
        }
        return true;
    };
    const std::size_t previous = vif1_output.size();
    const unsigned mode = (value >> 2) & 3;
    bool ok = false;
    try {
        if ((value & 1) && mode == 0) {
            const auto size = (vif1_registers[2] & 0xffffu) * 16u;
            const auto source = vif1_registers[1] & ~15u;
            const auto payload = read_vif1_source(dma_source_address(source), size, nullptr);
            ok = payload.size() == size && vif1.feed(payload, queue, nullptr);
            if (ok) vif1_registers[1] = source + size;
        } else if ((value & 1) && mode == 1) {
            ok = walk_vif1_chain(dma_source_address(vif1_registers[3] & ~15u), 0, read_vif1_source,
                                 nullptr, queue, nullptr, (value & tag_transfer) != 0);
        }
    } catch (...) {
        ok = false;
    }
    vif1_registers[0] &= ~start;
    if (ok) {
        vif1_registers[2] = 0;
    } else {
        vif1_output.resize(previous);
        vif1 = {};
    }
    return ok;
}

bool detail::has_pending_vif1_output() noexcept
{
    return !vif1_output.empty();
}

bool detail::drain_vif1_output(GifSink gif, void* context)
{
    auto pending = std::exchange(vif1_output, {});
    bool ok = true;
    for (const auto& entry : pending) {
        if (!gif(entry.qword, entry.path, context)) {
            ok = false;
            break;
        }
    }
    pending.clear();
    // Keep the allocation for the next frame unless the sink queued more DMA.
    if (vif1_output.empty() && vif1_output.capacity() < pending.capacity()) {
        vif1_output.swap(pending);
    }
    return ok;
}

bool detail::submit_vif1_chain(std::uint32_t begin, std::uint32_t limit, DmaReader read,
                              const void* memory, GifSink gif, void* context)
{
    if (walk_vif1_chain(begin, limit, read, memory, gif, context)) {
        if (vif1.complete()) return true;
        std::fputs("VIF1 DMA ended with an incomplete command.\n", stderr);
    }
    // A malformed submission cannot leave a partially consumed command active.
    vif1 = {};
    return false;
}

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
                vif1 = {};
                vif1_registers = {};
                vif1_output.clear();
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
