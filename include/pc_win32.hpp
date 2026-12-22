#pragma once

#include <cstddef>
#include <cstdint>
#include <span>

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

// Call the video functions on the frame thread. Texture handles belong to the
// current window and are released when its context is destroyed.
using VideoTexture = unsigned int;

enum class VideoPrimitive { points, lines, triangles, triangle_strip };

struct VideoVertex {
    float x, y, z;
    float u, v;
    std::uint8_t r = 255, g = 255, b = 255, a = 255;
};

void clear_video(float r, float g, float b, float a = 1.0f) noexcept;
// Tightly packed RGBA8, with the first row at v = 0. Power-of-two dimensions
// work with OpenGL 1.1. Returns zero on failure.
[[nodiscard]] VideoTexture upload_rgba_texture(int width, int height,
                                               std::span<const std::uint8_t> pixels) noexcept;
void delete_video_texture(VideoTexture texture) noexcept;
// Client pixels measured from the upper-left corner. Texture zero disables texturing.
void draw_video_2d(VideoPrimitive primitive, std::span<const VideoVertex> vertices,
                   VideoTexture texture = 0) noexcept;
// The column-major matrix maps vertex positions to OpenGL clip space.
void draw_video_3d(VideoPrimitive primitive, std::span<const VideoVertex> vertices,
                   const float (&clip_from_model)[16], VideoTexture texture = 0) noexcept;
void present_video() noexcept;

inline constexpr unsigned int audio_sample_rate = 48000;
inline constexpr std::size_t audio_frames_per_buffer = 960;

// Frame thread only. Queue copies interleaved signed 16-bit left/right samples.
// Returns false for invalid input, a full queue, or an unavailable device.
[[nodiscard]] bool audio_output_available() noexcept;
[[nodiscard]] bool queue_audio_pcm(std::span<const std::int16_t> samples) noexcept;
[[nodiscard]] bool audio_pcm_ready() noexcept;
// Discard queued samples and release their buffers on the frame thread.
[[nodiscard]] bool reset_audio_pcm() noexcept;
void pump_audio() noexcept;

} // namespace pc_hal
