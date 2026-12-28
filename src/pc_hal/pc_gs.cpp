#define WIN32_LEAN_AND_MEAN
#define NOMINMAX
#include <windows.h>
#include <GL/gl.h>
#include <GL/glext.h>

#include "pc_gs.hpp"
#include "pc_win32.hpp"
#include "pc_vif1.hpp"

#include <algorithm>
#include <array>
#include <bit>
#include <cmath>
#include <cstring>
#include <cstdio>
#include <memory>
#include <stdexcept>
#include <vector>

namespace pc_hal {
namespace {

using Bytes = std::span<const std::byte>;

template <typename T>
T load(Bytes bytes, std::size_t offset = 0) noexcept
{
    T value;
    std::memcpy(&value, bytes.data() + offset, sizeof(value));
    return value;
}

unsigned bits(std::uint64_t word, unsigned shift, unsigned mask) noexcept
{
    return static_cast<unsigned>(word >> shift) & mask;
}

enum GifFormat { packed, reglist, image, image2 };
enum Primitive { point, line, line_strip, triangle, triangle_strip, triangle_fan, sprite };
enum GsRegister {
    prim = 0x00, rgbaq, st, uv, xyzf2, xyz2, tex0_1, tex0_2,
    clamp_1 = 0x08, clamp_2,
    xyzf3 = 0x0c, xyz3, ad, nop,
    tex1_1 = 0x14, tex1_2,
    tex2_1 = 0x16, tex2_2,
    xyoffset_1 = 0x18, xyoffset_2,
    prmodecont = 0x1a, prmode,
    texclut = 0x1c,
    texa = 0x3b, texflush = 0x3f, scissor_1 = 0x40, scissor_2,
    alpha_1 = 0x42, alpha_2, colclamp = 0x46,
    test_1 = 0x47, test_2, pabe, fba_1, fba_2, frame_1 = 0x4c, frame_2, zbuf_1, zbuf_2,
    bitbltbuf = 0x50, trxpos, trxreg, trxdir
};

constexpr unsigned vram_bytes = 4 * 1024 * 1024;
constexpr unsigned page_bytes = 8192;
constexpr unsigned block_bytes = 256;

struct Surface {
    // TBP0, CBP, SBP and DBP are in blocks. TBW, CBW, SBW and DBW
    // are in units of 64 pixels, including for the 128-pixel indexed pages.
    unsigned base = 0;
    unsigned stride = 0;
    unsigned format = 0;

    bool operator==(const Surface&) const = default;

    bool indexed() const noexcept { return format == 0x13 || format == 0x14; }
    bool packed_indices() const noexcept { return format == 0x14; }

    unsigned pixel_bytes() const noexcept
    {
        switch (format) {
        case 0x00: return 4; // PSMCT32
        case 0x01: return 3; // PSMCT24
        case 0x02: case 0x0a: return 2; // PSMCT16 and PSMCT16S
        case 0x13: return 1; // PSMT8
        default: return 0;
        }
    }

    // All formats use the same VRAM. Return a nibble offset so a PSMT4
    // pixel can share its byte with another pixel without overwriting it.
    constexpr unsigned nibble_address(unsigned x, unsigned y) const noexcept
    {
        constexpr unsigned blocks[4][8]{
            {0, 1, 4, 5, 16, 17, 20, 21},
            {2, 3, 6, 7, 18, 19, 22, 23},
            {8, 9, 12, 13, 24, 25, 28, 29},
            {10, 11, 14, 15, 26, 27, 30, 31}
        };
        constexpr unsigned blocks16s[8][4]{
            {0, 2, 16, 18}, {1, 3, 17, 19}, {8, 10, 24, 26}, {9, 11, 25, 27},
            {4, 6, 20, 22}, {5, 7, 21, 23}, {12, 14, 28, 30}, {13, 15, 29, 31}
        };
        const auto offset_in_vram = [this](unsigned page, unsigned block, unsigned nibble) {
            const unsigned byte_base = base * block_bytes + page * page_bytes + block * block_bytes;
            return (byte_base * 2 + nibble) % (vram_bytes * 2);
        };
        if (indexed()) {
            const bool four_bit = packed_indices();
            const unsigned page_height = four_bit ? 128 : 64;
            const unsigned page = y / page_height * (stride / 2) + x / 128;
            x %= 128;
            y %= page_height;
            const unsigned block = four_bit ? blocks[x / 32][y / 16] : blocks[y / 16][x / 16];

            // Within a block, alternate the x bit used by the GS column
            // permutation on the second row pair of even columns and vice versa.
            x ^= ((y ^ (y >> 1)) & 2) << 1;
            unsigned offset = ((x & 8) >> 2) | ((x & 1) << 2) | ((x & 6) << 3) |
                              ((y & 1) << 3) | ((y & 2) >> 1) | ((y & 12) << 4);
            if (four_bit) {
                offset = ((offset & ~3u) << 1) | ((x & 16) >> 2) | (offset & 3);
            } else {
                offset *= 2;
            }
            return offset_in_vram(page, block, offset);
        }
        const bool halfword = pixel_bytes() == 2;
        const unsigned page_height = halfword ? 64 : 32;
        const unsigned page = y / page_height * stride + x / 64;
        x %= 64;
        y %= page_height;
        unsigned block;
        unsigned column_offset;
        if (halfword) {
            block = format == 0x0a ? blocks16s[y / 8][x / 16] : blocks[x / 16][y / 8];
            column_offset = ((x & 1) * 2 + (x & 6) * 4 + ((x & 8) >> 3) + (y & 1) * 4) * 2;
        } else {
            block = blocks[y / 8][x / 8];
            column_offset = ((x & 1) + (x & 6) * 2 + (y & 1) * 2) * 4;
        }
        return offset_in_vram(page, block, (((y & 7) >> 1) * 64 + column_offset) * 2);
    }

    unsigned address(unsigned x, unsigned y) const noexcept { return nibble_address(x, y) / 2; }
};

struct Context {
    std::uint64_t texture = 0;
    std::uint64_t texture_filter = 0;
    std::uint64_t texture_clamp = 0;
    std::uint64_t alpha = 0;
    bool force_alpha_bit = false;
    std::uint64_t xyoffset = 0x800000008000ull;
    std::uint64_t scissor = 0x07ff000007ff0000ull;
    std::uint64_t frame = 0;
    std::uint64_t zbuf = 0;
    std::uint64_t test = 0;
};

Surface frame_surface(std::uint64_t frame, unsigned width) noexcept
{
    const unsigned stride = bits(frame, 16, 63);
    return {bits(frame, 0, 511) * (page_bytes / block_bytes),
            stride ? stride : (width + 63) / 64, bits(frame, 24, 63)};
}

Surface texture_surface(std::uint64_t tex0) noexcept
{
    return {bits(tex0, 0, 0x3fff), bits(tex0, 14, 63), bits(tex0, 20, 63)};
}

// Compare conservative page spans, including surfaces that wrap at 4 MiB.
bool overlaps(Surface first, unsigned first_width, unsigned first_height,
              Surface second, unsigned second_width, unsigned second_height) noexcept
{
    constexpr unsigned blocks_per_page = page_bytes / block_bytes;
    constexpr unsigned blocks_in_vram = vram_bytes / block_bytes;
    const auto block_count = [=](Surface surface, unsigned width, unsigned height) {
        const unsigned page_width = surface.indexed() ? 128 : 64;
        const unsigned page_height = surface.packed_indices() ? 128 :
                                     surface.indexed() || surface.pixel_bytes() == 2 ? 64 : 32;
        const unsigned pages_per_row = surface.stride / (page_width / 64);
        return ((height - 1) / page_height * pages_per_row + (width - 1) / page_width + 1) *
               blocks_per_page;
    };
    return (second.base + blocks_in_vram - first.base) % blocks_in_vram <
               block_count(first, first_width, first_height) ||
           (first.base + blocks_in_vram - second.base) % blocks_in_vram <
               block_count(second, second_width, second_height);
}

struct Vertex {
    unsigned x = 0, y = 0, z = 0;
    std::array<std::uint8_t, 4> color{128, 128, 128, 128};
    float s = 0, t = 0, q = 1;
    unsigned u = 0, v = 0;
};

float window_coordinate(unsigned coordinate, unsigned offset) noexcept
{
    // XYZ and XYOFFSET are unsigned 12.4 values. Their difference is signed.
    return (static_cast<int>(coordinate) - static_cast<int>(offset)) / 16.0f;
}

bool valid_stq(const Vertex& vertex) noexcept
{
    return std::isfinite(vertex.s) && std::isfinite(vertex.t) &&
           std::isfinite(vertex.q) && vertex.q != 0;
}

// The compatibility context supplies interpolated color and STQ. Read a copy
// of the destination for GS equations that use framebuffer RGB or alpha.
class GsFragment {
public:
    ~GsFragment()
    {
        if (program_) delete_program_(program_);
        if (destination_) glDeleteTextures(1, &destination_);
    }

    bool open() noexcept;
    void use() const noexcept { use_program_(program_); }
    void alpha_test(unsigned method, unsigned reference, bool inverted) const noexcept
    {
        uniform4i_(alpha_test_, method, reference, inverted, 0);
    }
    void stop() const noexcept
    {
        if (program_) use_program_(0);
    }
    void configure(const Context& context, bool textured, bool blend, bool clamp,
                   bool per_pixel_blend, const std::array<GLint, 4>& viewport,
                   const std::array<GLint, 4>& copy_rect) noexcept;

private:
    PFNGLDELETEPROGRAMPROC delete_program_ = nullptr;
    PFNGLUSEPROGRAMPROC use_program_ = nullptr;
    PFNGLACTIVETEXTUREPROC active_texture_ = nullptr;
    PFNGLBLENDEQUATIONSEPARATEPROC blend_equation_ = nullptr;
    PFNGLBLENDFUNCSEPARATEPROC blend_func_ = nullptr;
    PFNGLUNIFORM4IPROC uniform4i_ = nullptr;
    PFNGLUNIFORM4FPROC uniform4f_ = nullptr;
    GLuint program_ = 0, destination_ = 0;
    GLint texture_state_ = -1, blend_state_ = -1, selectors_ = -1, destination_state_ = -1;
    GLint alpha_test_ = -1;
    GLint texture_size_ = -1, clamp_u_ = -1, clamp_v_ = -1;
    GLint width_ = 0, height_ = 0;
};

template <typename Function>
Function gl_proc(const char* name) noexcept
{
    const auto address = wglGetProcAddress(name);
    const auto value = reinterpret_cast<std::uintptr_t>(address);
    return value > 3 && value != UINTPTR_MAX ? reinterpret_cast<Function>(address) : nullptr;
}

bool GsFragment::open() noexcept
{
    if (program_) return true;

    const auto create_shader = gl_proc<PFNGLCREATESHADERPROC>("glCreateShader");
    const auto shader_source = gl_proc<PFNGLSHADERSOURCEPROC>("glShaderSource");
    const auto compile_shader = gl_proc<PFNGLCOMPILESHADERPROC>("glCompileShader");
    const auto delete_shader = gl_proc<PFNGLDELETESHADERPROC>("glDeleteShader");
    const auto create_program = gl_proc<PFNGLCREATEPROGRAMPROC>("glCreateProgram");
    const auto attach_shader = gl_proc<PFNGLATTACHSHADERPROC>("glAttachShader");
    const auto link_program = gl_proc<PFNGLLINKPROGRAMPROC>("glLinkProgram");
    const auto get_program = gl_proc<PFNGLGETPROGRAMIVPROC>("glGetProgramiv");
    const auto get_program_log = gl_proc<PFNGLGETPROGRAMINFOLOGPROC>("glGetProgramInfoLog");
    const auto location = gl_proc<PFNGLGETUNIFORMLOCATIONPROC>("glGetUniformLocation");
    const auto uniform1i = gl_proc<PFNGLUNIFORM1IPROC>("glUniform1i");
    delete_program_ = gl_proc<PFNGLDELETEPROGRAMPROC>("glDeleteProgram");
    use_program_ = gl_proc<PFNGLUSEPROGRAMPROC>("glUseProgram");
    active_texture_ = gl_proc<PFNGLACTIVETEXTUREPROC>("glActiveTexture");
    blend_equation_ = gl_proc<PFNGLBLENDEQUATIONSEPARATEPROC>("glBlendEquationSeparate");
    blend_func_ = gl_proc<PFNGLBLENDFUNCSEPARATEPROC>("glBlendFuncSeparate");
    uniform4i_ = gl_proc<PFNGLUNIFORM4IPROC>("glUniform4i");
    uniform4f_ = gl_proc<PFNGLUNIFORM4FPROC>("glUniform4f");
    if (!create_shader || !shader_source || !compile_shader || !delete_shader ||
        !create_program || !attach_shader || !link_program || !get_program || !get_program_log ||
        !location || !uniform1i || !delete_program_ || !use_program_ || !active_texture_ ||
        !uniform4i_ || !uniform4f_) {
        std::fputs("GS rendering requires an OpenGL 2.0 compatibility context.\n", stderr);
        return false;
    }

    constexpr const char* source = R"glsl(#version 120
uniform sampler2D texel_map;
uniform sampler2D framebuffer_copy;
uniform ivec4 texture_state;     // TME, TCC, TFX, framebuffer PSM
uniform ivec4 blend_state;       // ABE, FIX, COLCLAMP, PABE
uniform ivec4 selectors;         // ALPHA A, B, C, D
uniform vec4 destination_state;  // pixel-to-texture scale, DATE mode, FBA

uniform ivec4 alpha_test;         // ATST, AREF, inverted for the AFAIL pass
uniform vec4 texture_size;        // dimensions, linear minification and magnification
uniform ivec4 clamp_u, clamp_v;   // mode, MIN, MAX

float region_index(float index, ivec4 region)
{
    if (region.x == 2) return clamp(index, float(region.y), float(region.z));
    if (region.x != 3) return index;
    // GLSL 1.20 has no bitwise operators. Region repeat is (index & MIN) | MAX.
    float value = 0.0;
    float weight = 1.0;
    for (int i = 0; i < 10; ++i) {
        float mask = mod(floor(float(region.y) / weight), 2.0);
        float base = mod(floor(float(region.z) / weight), 2.0);
        value += max(mod(floor(index / weight), 2.0) * mask, base) * weight;
        weight *= 2.0;
    }
    return value;
}

vec4 region_texel(vec2 texel)
{
    vec2 at = vec2(region_index(texel.x, clamp_u), region_index(texel.y, clamp_v));
    return texture2D(texel_map, (at + 0.5) / texture_size.xy);
}

vec4 sample_texel()
{
    vec2 uv = gl_TexCoord[0].xy / gl_TexCoord[0].w;
    if (clamp_u.x < 2 && clamp_v.x < 2) return texture2D(texel_map, uv);
    vec2 texel = uv * texture_size.xy;
    bool minifying = max(length(dFdx(texel)), length(dFdy(texel))) > 1.0;
    if ((minifying ? texture_size.z : texture_size.w) == 0.0) return region_texel(floor(texel));
    vec2 corner = floor(texel - 0.5);
    vec2 f = fract(texel - 0.5);
    vec4 top = mix(region_texel(corner), region_texel(corner + vec2(1.0, 0.0)), f.x);
    vec4 bottom = mix(region_texel(corner + vec2(0.0, 1.0)), region_texel(corner + 1.0), f.x);
    return mix(top, bottom, f.y);
}

bool alpha_pass(float alpha)
{
    int method = alpha_test.x;
    float reference = float(alpha_test.y);
    if (method == 0) return false;
    if (method == 2) return alpha < reference;
    if (method == 3) return alpha <= reference;
    if (method == 4) return alpha == reference;
    if (method == 5) return alpha >= reference;
    if (method == 6) return alpha > reference;
    if (method == 7) return alpha != reference;
    return true;
}

vec3 select_rgb(int selector, vec3 source, vec3 destination)
{
    return selector == 0 ? source : (selector == 1 ? destination : vec3(0.0));
}

void main()
{
    vec4 source = floor(gl_Color * 255.0 + 0.5);
    if (texture_state.x != 0) {
        vec4 texel = floor(sample_texel() * 255.0 + 0.5);
        int tfx = texture_state.z;
        vec3 modulated = floor(source.rgb * texel.rgb / 128.0);
        source.rgb = tfx == 1 ? texel.rgb : modulated + (tfx >= 2 ? source.aaa : vec3(0.0));
        if (texture_state.y != 0) {
            if (tfx == 0) source.a = floor(source.a * texel.a / 128.0);
            else if (tfx == 2) source.a += texel.a;
            else source.a = texel.a;
        }
        source = min(source, vec4(255.0));
    }

    if (alpha_pass(source.a) == (alpha_test.z != 0)) discard;

    bool blend = blend_state.x != 0 && (blend_state.w == 0 || source.a >= 128.0);
    bool needs_rgb = selectors.w == 1 ||
        (selectors.x != selectors.y && (selectors.x == 1 || selectors.y == 1));
    bool needs_alpha = selectors.x != selectors.y && selectors.z == 1 && texture_state.w != 1;
    vec4 destination = vec4(0.0);
    if (destination_state.z >= 0.0 || (blend && (needs_rgb || needs_alpha))) {
        destination = floor(texture2D(framebuffer_copy, gl_FragCoord.xy * destination_state.xy)
                            * 255.0 + 0.5);
    }
    if (destination_state.z >= 0.0 && (destination.a >= 128.0) != (destination_state.z > 0.0))
        discard;

    vec3 color = source.rgb;
    if (blend) {
        vec3 a = select_rgb(selectors.x, source.rgb, destination.rgb);
        vec3 b = select_rgb(selectors.y, source.rgb, destination.rgb);
        float da = texture_state.w == 1 ? 128.0 : destination.a;
        float c = selectors.z == 0 ? source.a : (selectors.z == 1 ? da : float(blend_state.y));
        vec3 d = select_rgb(selectors.w, source.rgb, destination.rgb);
        color = floor((a - b) * c / 128.0) + d;
        color = blend_state.z != 0 ? clamp(color, 0.0, 255.0) : mod(color, 256.0);
    }

    if (destination_state.w != 0.0 && source.a < 128.0) source.a += 128.0;
    if (texture_state.w == 2 || texture_state.w == 10) {
        color = floor(color / 8.0) * 8.0;
        source.a = source.a >= 128.0 ? 128.0 : 0.0;
    }
    gl_FragColor = vec4(color, source.a) / 255.0;
}
)glsl";
    const GLuint shader = create_shader(GL_FRAGMENT_SHADER);
    const GLuint program = create_program();
    shader_source(shader, 1, &source, nullptr);
    compile_shader(shader);
    attach_shader(program, shader);
    link_program(program);
    delete_shader(shader);
    GLint linked = GL_FALSE;
    get_program(program, GL_LINK_STATUS, &linked);
    if (!linked) {
        std::array<GLchar, 1024> log{};
        get_program_log(program, static_cast<GLsizei>(log.size()), nullptr, log.data());
        std::fprintf(stderr, "GS fragment program failed: %s\n", log.data());
        delete_program_(program);
        return false;
    }

    program_ = program;
    glGenTextures(1, &destination_);
    use();
    uniform1i(location(program, "texel_map"), 0);
    uniform1i(location(program, "framebuffer_copy"), 1);
    texture_state_ = location(program, "texture_state");
    blend_state_ = location(program, "blend_state");
    selectors_ = location(program, "selectors");
    destination_state_ = location(program, "destination_state");
    alpha_test_ = location(program, "alpha_test");
    texture_size_ = location(program, "texture_size");
    clamp_u_ = location(program, "clamp_u");
    clamp_v_ = location(program, "clamp_v");
    stop();
    return true;
}

void GsFragment::configure(const Context& context, bool textured, bool blend, bool clamp,
                           bool per_pixel_blend, const std::array<GLint, 4>& viewport,
                           const std::array<GLint, 4>& copy_rect) noexcept
{
    const auto format = bits(context.frame, 24, 63);
    const auto a = bits(context.alpha, 0, 3), b = bits(context.alpha, 2, 3);
    const auto c = bits(context.alpha, 4, 3), d = bits(context.alpha, 6, 3);
    const bool date = bits(context.test, 14, 1) && format != 1;
    const bool needs_rgb = d == 1 || (a != b && (a == 1 || b == 1));
    const bool needs_alpha = a != b && c == 1 && format != 1;
    // A unit FIX and zero D give exact RGB subtraction in the RGBA8
    // render target. Keep the full GS equation in the shader for other
    // factors, COLCLAMP wrap, DATE, PABE and 16-bit quantization.
    const bool subtract = blend && blend_equation_ && blend_func_ && clamp && !date &&
                          !per_pixel_blend && format <= 1 && c == 2 && d >= 2 &&
                          bits(context.alpha, 32, 255) == 128 &&
                          ((a == 0 && b == 1) || (a == 1 && b == 0));
    if (subtract) {
        glEnable(GL_BLEND);
        blend_equation_(a == 0 ? GL_FUNC_SUBTRACT : GL_FUNC_REVERSE_SUBTRACT, GL_FUNC_ADD);
        blend_func_(GL_ONE, GL_ONE, GL_ONE, GL_ZERO);
    } else {
        glDisable(GL_BLEND);
    }
    const bool copy = date || (blend && !subtract && (needs_rgb || needs_alpha));
    const GLint right = viewport[0] + viewport[2], top = viewport[1] + viewport[3];
    if (copy) {
        active_texture_(GL_TEXTURE1);
        glBindTexture(GL_TEXTURE_2D, destination_);
        if (width_ != right || height_ != top) {
            glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_NEAREST);
            glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_NEAREST);
            glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA8, right, top, 0, GL_RGBA, GL_UNSIGNED_BYTE, nullptr);
            width_ = right;
            height_ = top;
        }
        glCopyTexSubImage2D(GL_TEXTURE_2D, 0, copy_rect[0], copy_rect[1],
                            copy_rect[0], copy_rect[1], copy_rect[2], copy_rect[3]);
        active_texture_(GL_TEXTURE0);
    }
    uniform4i_(texture_state_, textured, bits(context.texture, 34, 1), bits(context.texture, 35, 3), format);
    uniform4i_(blend_state_, blend && !subtract, bits(context.alpha, 32, 255), clamp, per_pixel_blend);
    uniform4i_(selectors_, a, b, c, d);
    const auto wrap = context.texture_clamp;
    uniform4i_(clamp_u_, bits(wrap, 0, 3), bits(wrap, 4, 1023), bits(wrap, 14, 1023), 0);
    uniform4i_(clamp_v_, bits(wrap, 2, 3), bits(wrap, 24, 1023), bits(wrap, 34, 1023), 0);
    const auto min_filter = bits(context.texture_filter, 6, 7);
    uniform4f_(texture_size_, static_cast<float>(1u << std::min(bits(context.texture, 26, 15), 10u)),
               static_cast<float>(1u << std::min(bits(context.texture, 30, 15), 10u)),
               min_filter == 1 || min_filter == 4 || min_filter == 5, bits(context.texture_filter, 5, 1));
    uniform4f_(destination_state_, 1.f / right, 1.f / top, date ? bits(context.test, 15, 1) : -1.f,
               context.force_alpha_bit);
}

class Gs {
public:
    ~Gs()
    {
        invalidate_texture();
        if (color_) glDeleteTextures(1, &color_);
        if (depth_) delete_renderbuffers_(1, &depth_);
        if (framebuffer_) delete_framebuffers_(1, &framebuffer_);
    }

    bool begin(unsigned width, unsigned height, GsFrameStats& stats, bool trace) noexcept
    {
        width_ = width;
        height_ = height;
        stats_ = &stats;
        trace_ = trace;
        gif_remaining_ = 0;
        glGetIntegerv(GL_VIEWPORT, output_viewport_.data());
        if (!fragment_.open() || !open_target()) return false;
        glGetIntegerv(GL_DRAW_FRAMEBUFFER_BINDING, &output_draw_);
        glGetIntegerv(GL_READ_FRAMEBUFFER_BINDING, &output_read_);
        viewport_ = {0, 0, static_cast<GLint>(width), static_cast<GLint>(height)};
        clear_depth_ = true;
        target_drawn_ = false;
        submission_open_ = true;
        glDisable(GL_BLEND);
        glDisable(GL_ALPHA_TEST);
        glDisable(GL_DITHER);
        glDisable(GL_CULL_FACE);
        fragment_.use();
        return true;
    }

    void finish(bool present) noexcept
    {
        fragment_.stop();
        if (!submission_open_) return;
        glDisable(GL_SCISSOR_TEST);
        bind_framebuffer_(GL_DRAW_FRAMEBUFFER, output_draw_);
        if (present && target_drawn_) {
            bind_framebuffer_(GL_READ_FRAMEBUFFER, framebuffer_);
            const auto& out = output_viewport_;
            blit_framebuffer_(0, 0, target_width_, target_height_, out[0], out[1],
                              out[0] + out[2], out[1] + out[3], GL_COLOR_BUFFER_BIT, GL_NEAREST);
        }
        bind_framebuffer_(GL_READ_FRAMEBUFFER, output_read_);
        submission_open_ = false;
    }

    bool complete() const noexcept { return gif_remaining_ == 0; }

    void gif(Bytes qword, detail::GifPath path);
private:
    void invalidate_texture() noexcept
    {
        // Any VRAM write can overlap an existing texture view.
        if (texture_) {
            delete_video_texture(texture_);
        }
        texture_ = 0;
    }

    void invalidate_transfer_cache() noexcept
    {
        invalidate_texture();
        // Force the next conditional CLD load to read VRAM again. Preserve
        // the latched CLUT contents for draws that explicitly use CLD=0.
        clut_base_.fill(0x4000);
    }

    bool open_target() noexcept;
    void select_target(Surface surface);
    void sync_target();
    void mark_target(unsigned x0, unsigned y0, unsigned x1, unsigned y1) noexcept;
    bool target_overlaps(Surface surface, unsigned width, unsigned height) const noexcept;
    void write(unsigned reg, std::uint64_t value);
    void write_packed(unsigned reg, Bytes qword);
    void trace_register(unsigned reg, std::uint64_t low, std::uint64_t high) const noexcept;
    void kick(unsigned x, unsigned y, unsigned z, bool draw);
    void draw(GLenum mode, std::span<const Vertex> vertices, bool flat = false);
    void draw_sprite();
    void image_data(Bytes bytes);
    void start_transfer(unsigned direction);
    void upload_pixel(const std::uint8_t* value, unsigned shift = 0) noexcept;
    void load_clut(std::uint64_t tex0);
    VideoTexture texture(std::uint64_t tex0);

    GsFragment fragment_;
    PFNGLBINDFRAMEBUFFERPROC bind_framebuffer_ = nullptr;
    PFNGLBLITFRAMEBUFFERPROC blit_framebuffer_ = nullptr;
    PFNGLDELETEFRAMEBUFFERSPROC delete_framebuffers_ = nullptr;
    PFNGLBINDRENDERBUFFERPROC bind_renderbuffer_ = nullptr;
    PFNGLDELETERENDERBUFFERSPROC delete_renderbuffers_ = nullptr;
    PFNGLRENDERBUFFERSTORAGEPROC renderbuffer_storage_ = nullptr;
    PFNGLCHECKFRAMEBUFFERSTATUSPROC framebuffer_status_ = nullptr;
    GLuint framebuffer_ = 0, color_ = 0, depth_ = 0;
    GLint output_draw_ = 0, output_read_ = 0;
    std::array<GLint, 4> output_viewport_{};
    Surface target_{};
    unsigned target_width_ = 0, target_height_ = 0;
    // Dirty bounds use GS coordinates, with an exclusive right and bottom.
    unsigned dirty_left_ = 0, dirty_top_ = 0, dirty_right_ = 0, dirty_bottom_ = 0;
    bool target_valid_ = false, target_drawn_ = false, clear_depth_ = false, submission_open_ = false;
    std::vector<std::uint8_t> target_pixels_;
    bool color_clamp_ = true, per_pixel_blend_ = false;
    std::array<std::uint8_t, vram_bytes> vram_{};
    std::array<Context, 2> contexts_{};
    Vertex current_{};
    std::array<Vertex, 3> vertices_{};
    unsigned vertex_count_ = 0;
    unsigned strip_parity_ = 0;
    unsigned prim_ = 0;
    unsigned prmode_ = 0;
    bool use_prim_attributes_ = true;
    float packed_q_ = 1;
    std::uint64_t texa_ = 0x8000000080ull;
    std::uint64_t texclut_ = 0;
    std::array<unsigned, 2> clut_base_{0x4000, 0x4000};
    // The GS has one 1 KiB CLUT buffer shared by both drawing contexts.
    std::array<std::uint16_t, 512> clut_{};
    std::uint64_t gif_regs_ = 0;
    unsigned gif_format_ = 0, gif_nreg_ = 0, gif_reg_ = 0, gif_remaining_ = 0;
    std::uint64_t blit_ = 0, position_ = 0, rectangle_ = 0;
    Surface destination_{};
    unsigned transfer_x_ = 0, transfer_y_ = 0;
    unsigned transfer_width_ = 0, transfer_height_ = 0;
    unsigned transferred_ = 0, partial_size_ = 0;
    std::array<std::uint8_t, 4> partial_{};
    bool uploading_ = false;
    VideoTexture texture_ = 0;
    std::uint64_t texture_key_ = 0, texture_alpha_ = 0;
    unsigned width_ = 0, height_ = 0;
    std::array<GLint, 4> viewport_{};
    GsFrameStats* stats_ = nullptr;
    bool trace_ = false;
    const char* trace_source_ = nullptr;
    unsigned trace_index_ = 0;
};

template <typename Function>
Function framebuffer_proc(const char* name, const char* extension_name) noexcept
{
    if (const auto core = gl_proc<Function>(name)) return core;
    return gl_proc<Function>(extension_name);
}

bool Gs::open_target() noexcept
{
    if (framebuffer_) return true;
    const auto gen_framebuffers = framebuffer_proc<PFNGLGENFRAMEBUFFERSPROC>(
        "glGenFramebuffers", "glGenFramebuffersEXT");
    const auto gen_renderbuffers = framebuffer_proc<PFNGLGENRENDERBUFFERSPROC>(
        "glGenRenderbuffers", "glGenRenderbuffersEXT");
    bind_framebuffer_ = framebuffer_proc<PFNGLBINDFRAMEBUFFERPROC>(
        "glBindFramebuffer", "glBindFramebufferEXT");
    blit_framebuffer_ = framebuffer_proc<PFNGLBLITFRAMEBUFFERPROC>(
        "glBlitFramebuffer", "glBlitFramebufferEXT");
    delete_framebuffers_ = framebuffer_proc<PFNGLDELETEFRAMEBUFFERSPROC>(
        "glDeleteFramebuffers", "glDeleteFramebuffersEXT");
    bind_renderbuffer_ = framebuffer_proc<PFNGLBINDRENDERBUFFERPROC>(
        "glBindRenderbuffer", "glBindRenderbufferEXT");
    delete_renderbuffers_ = framebuffer_proc<PFNGLDELETERENDERBUFFERSPROC>(
        "glDeleteRenderbuffers", "glDeleteRenderbuffersEXT");
    renderbuffer_storage_ = framebuffer_proc<PFNGLRENDERBUFFERSTORAGEPROC>(
        "glRenderbufferStorage", "glRenderbufferStorageEXT");
    framebuffer_status_ = framebuffer_proc<PFNGLCHECKFRAMEBUFFERSTATUSPROC>(
        "glCheckFramebufferStatus", "glCheckFramebufferStatusEXT");
    const auto attach_color = framebuffer_proc<PFNGLFRAMEBUFFERTEXTURE2DPROC>(
        "glFramebufferTexture2D", "glFramebufferTexture2DEXT");
    const auto attach_depth = framebuffer_proc<PFNGLFRAMEBUFFERRENDERBUFFERPROC>(
        "glFramebufferRenderbuffer", "glFramebufferRenderbufferEXT");
    if (!gen_framebuffers || !gen_renderbuffers || !bind_framebuffer_ || !blit_framebuffer_ ||
        !delete_framebuffers_ || !bind_renderbuffer_ || !delete_renderbuffers_ ||
        !renderbuffer_storage_ || !framebuffer_status_ || !attach_color || !attach_depth) {
        std::fputs("GS rendering requires OpenGL framebuffer objects and blit support.\n", stderr);
        return false;
    }

    GLint previous_draw = 0, previous_depth = 0;
    glGetIntegerv(GL_DRAW_FRAMEBUFFER_BINDING, &previous_draw);
    glGetIntegerv(GL_RENDERBUFFER_BINDING, &previous_depth);
    gen_framebuffers(1, &framebuffer_);
    gen_renderbuffers(1, &depth_);
    bind_renderbuffer_(GL_RENDERBUFFER, depth_);
    glGenTextures(1, &color_);
    glBindTexture(GL_TEXTURE_2D, color_);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_NEAREST);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_NEAREST);
    bind_framebuffer_(GL_DRAW_FRAMEBUFFER, framebuffer_);
    attach_color(GL_DRAW_FRAMEBUFFER, GL_COLOR_ATTACHMENT0, GL_TEXTURE_2D, color_, 0);
    attach_depth(GL_DRAW_FRAMEBUFFER, GL_DEPTH_ATTACHMENT, GL_RENDERBUFFER, depth_);
    bind_framebuffer_(GL_DRAW_FRAMEBUFFER, previous_draw);
    bind_renderbuffer_(GL_RENDERBUFFER, previous_depth);
    return true;
}

void Gs::select_target(Surface surface)
{
    if (!target_valid_ || target_ != surface || target_width_ != width_ || target_height_ != height_) {
        sync_target();
        target_pixels_.resize(width_ * height_ * 4);
        const unsigned bytes = surface.pixel_bytes();
        for (unsigned y = 0; y < height_; ++y) {
            auto* row = target_pixels_.data() + (height_ - 1 - y) * width_ * 4;
            for (unsigned x = 0; x < width_; ++x) {
                auto* pixel = row + x * 4;
                const auto* input = vram_.data() + surface.address(x, y);
                if (bytes == 2) {
                    const unsigned value = input[0] | (input[1] << 8);
                    for (unsigned channel = 0; channel < 3; ++channel)
                        pixel[channel] = static_cast<std::uint8_t>(bits(value, channel * 5, 31) << 3);
                    pixel[3] = value & 0x8000 ? 128 : 0;
                } else {
                    std::copy_n(input, bytes, pixel);
                    if (bytes == 3) pixel[3] = 128;
                }
            }
        }
        glBindTexture(GL_TEXTURE_2D, color_);
        if (target_width_ == width_ && target_height_ == height_) {
            glTexSubImage2D(GL_TEXTURE_2D, 0, 0, 0, width_, height_, GL_RGBA,
                            GL_UNSIGNED_BYTE, target_pixels_.data());
        } else {
            glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA8, width_, height_, 0, GL_RGBA,
                         GL_UNSIGNED_BYTE, target_pixels_.data());
            GLint previous = 0;
            glGetIntegerv(GL_RENDERBUFFER_BINDING, &previous);
            bind_renderbuffer_(GL_RENDERBUFFER, depth_);
            renderbuffer_storage_(GL_RENDERBUFFER, GL_DEPTH_COMPONENT24, width_, height_);
            bind_renderbuffer_(GL_RENDERBUFFER, previous);
        }
        bind_framebuffer_(GL_FRAMEBUFFER, framebuffer_);
        if (framebuffer_status_(GL_FRAMEBUFFER) != GL_FRAMEBUFFER_COMPLETE) {
            target_valid_ = false;
            throw std::runtime_error("incomplete GS framebuffer");
        }
        glBindTexture(GL_TEXTURE_2D, 0);
        target_ = surface;
        target_width_ = width_;
        target_height_ = height_;
        target_valid_ = true;
        clear_depth_ = true;
    } else {
        bind_framebuffer_(GL_FRAMEBUFFER, framebuffer_);
    }
    glViewport(0, 0, width_, height_);
    if (clear_depth_) {
        glDisable(GL_SCISSOR_TEST);
        glDepthMask(GL_TRUE);
        glClearDepth(0);
        glClear(GL_DEPTH_BUFFER_BIT);
        clear_depth_ = false;
    }
}

void Gs::mark_target(unsigned x0, unsigned y0, unsigned x1, unsigned y1) noexcept
{
    if (dirty_right_) {
        dirty_left_ = std::min(dirty_left_, x0);
        dirty_top_ = std::min(dirty_top_, y0);
        dirty_right_ = std::max(dirty_right_, x1);
        dirty_bottom_ = std::max(dirty_bottom_, y1);
    } else {
        dirty_left_ = x0;
        dirty_top_ = y0;
        dirty_right_ = x1;
        dirty_bottom_ = y1;
    }
    target_drawn_ = true;
}

bool Gs::target_overlaps(Surface surface, unsigned width, unsigned height) const noexcept
{
    return target_valid_ && width && height &&
           overlaps(target_, std::min(target_width_, target_.stride * 64), target_height_,
                    surface, width, height);
}

void Gs::sync_target()
{
    if (!dirty_right_) return;
    const unsigned width = dirty_right_ - dirty_left_;
    const unsigned height = dirty_bottom_ - dirty_top_;
    target_pixels_.resize(width * height * 4);
    bind_framebuffer_(GL_READ_FRAMEBUFFER, framebuffer_);
    glReadPixels(dirty_left_, target_height_ - dirty_bottom_, width, height, GL_RGBA,
                 GL_UNSIGNED_BYTE, target_pixels_.data());
    const unsigned bytes = target_.pixel_bytes();
    for (unsigned y = 0; y < height; ++y) {
        const auto* row = target_pixels_.data() + (height - 1 - y) * width * 4;
        for (unsigned x = 0; x < width; ++x) {
            auto* output = vram_.data() + target_.address(dirty_left_ + x, dirty_top_ + y);
            const auto* pixel = row + x * 4;
            if (bytes == 2) {
                const unsigned value = (pixel[0] >> 3) | ((pixel[1] >> 3) << 5) |
                                       ((pixel[2] >> 3) << 10) | ((pixel[3] >> 7) << 15);
                output[0] = static_cast<std::uint8_t>(value);
                output[1] = static_cast<std::uint8_t>(value >> 8);
            } else {
                std::copy_n(pixel, bytes, output);
            }
        }
    }
    if (trace_) {
        std::fprintf(stderr, "GS framebuffer to VRAM FBP=%03x PSM=%02x rect=%u,%u %ux%u\n",
                     target_.base / (page_bytes / block_bytes), target_.format,
                     dirty_left_, dirty_top_, width, height);
    }
    dirty_right_ = 0;
    invalidate_transfer_cache();
}

void Gs::trace_register(unsigned reg, std::uint64_t low, std::uint64_t high) const noexcept
{
    if (!trace_) return;
    const char* name;
    switch (reg) {
    case prim: name = "PRIM"; break;
    case rgbaq: name = "RGBAQ"; break;
    case st: name = "ST"; break;
    case uv: name = "UV"; break;
    case xyzf2: name = "XYZF2"; break;
    case xyz2: name = "XYZ2"; break;
    case tex0_1: name = "TEX0_1"; break;
    case clamp_1: case clamp_2: name = "CLAMP"; break;
    case bitbltbuf: name = "BITBLTBUF"; break;
    case trxpos: name = "TRXPOS"; break;
    case trxreg: name = "TRXREG"; break;
    case trxdir: name = "TRXDIR"; break;
    case alpha_1: name = "ALPHA_1"; break;
    case pabe: name = "PABE"; break;
    case frame_1: case frame_2: name = reg == frame_1 ? "FRAME_1" : "FRAME_2"; break;
    case test_1: name = "TEST_1"; break;
    default: return;
    }
    std::fprintf(stderr, "GIF %u %s %s lo=%016llx hi=%016llx\n", trace_index_, trace_source_, name,
                 static_cast<unsigned long long>(low), static_cast<unsigned long long>(high));
}

void Gs::gif(Bytes qword, detail::GifPath path)
{
    const auto low = load<std::uint64_t>(qword);
    if (trace_) {
        trace_index_ = stats_->vu1_qwords + stats_->vif1_qwords;
        switch (path) {
        case detail::GifPath::vu1: trace_source_ = "PATH1/XGKICK"; break;
        case detail::GifPath::vif1: trace_source_ = "PATH2/DIRECT"; break;
        case detail::GifPath::vif1_high: trace_source_ = "PATH2/DIRECTHL"; break;
        }
    }
    if (gif_remaining_ == 0) {
        ++stats_->gif_tags;
        gif_regs_ = load<std::uint64_t>(qword, 8);
        gif_format_ = bits(low, 58, 3);
        gif_nreg_ = ((bits(low, 60, 15) + 15) & 15) + 1;
        gif_remaining_ = bits(low, 0, 0x7fff);
        gif_reg_ = 0;
        packed_q_ = 1;
        if (trace_) {
            std::fprintf(stderr, "GIF %u %s TAG lo=%016llx regs=%016llx\n", trace_index_, trace_source_,
                         static_cast<unsigned long long>(low), static_cast<unsigned long long>(gif_regs_));
        }
        if (gif_format_ == packed && bits(low, 46, 1)) {
            const auto value = bits(low, 47, 0x7ff);
            trace_register(prim, value, 0);
            write(prim, value);
        }
        if (gif_format_ <= reglist) {
            gif_remaining_ *= gif_nreg_;
        }
        return;
    }

    if (gif_format_ >= image) {
        image_data(qword);
        --gif_remaining_;
        return;
    }

    const unsigned slots = gif_format_ == packed ? 1 : 2;
    for (unsigned i = 0; i < slots && gif_remaining_; ++i) {
        const unsigned reg = bits(gif_regs_, gif_reg_ * 4, 15);
        if (gif_format_ == packed) {
            write_packed(reg, qword);
        } else if (reg != ad) {
            const auto value = load<std::uint64_t>(qword, i * 8);
            trace_register(reg, value, 0);
            write(reg, value);
        }
        gif_reg_ = (gif_reg_ + 1) % gif_nreg_;
        --gif_remaining_;
    }
}

void Gs::write_packed(unsigned reg, Bytes qword)
{
    const auto lo = load<std::uint64_t>(qword);
    const auto hi = load<std::uint64_t>(qword, 8);
    trace_register(reg == ad ? bits(hi, 0, 255) : reg, lo, hi);
    switch (reg) {
    case ad: write(bits(hi, 0, 255), lo); break;
    case rgbaq:
        current_.color = {static_cast<std::uint8_t>(lo), static_cast<std::uint8_t>(lo >> 32),
                          static_cast<std::uint8_t>(hi), static_cast<std::uint8_t>(hi >> 32)};
        current_.q = packed_q_;
        break;
    case st:
        write(st, lo);
        packed_q_ = std::bit_cast<float>(static_cast<std::uint32_t>(hi));
        break;
    case uv:
        current_.u = bits(lo, 0, 0x3fff);
        current_.v = bits(lo, 32, 0x3fff);
        break;
    case xyz2: case xyz3: case xyzf2: case xyzf3: {
        const bool fog = reg == xyzf2 || reg == xyzf3;
        const auto z = fog ? bits(hi, 4, 0xffffff) : static_cast<std::uint32_t>(hi);
        kick(bits(lo, 0, 0xffff), bits(lo, 32, 0xffff), z,
             (reg == xyz2 || reg == xyzf2) && !bits(hi, 47, 1));
        break;
    }
    default: write(reg, lo); break;
    }
}

void Gs::write(unsigned reg, std::uint64_t value)
{
    switch (reg) {
    case prim:
        prim_ = bits(value, 0, 0x7ff);
        vertex_count_ = strip_parity_ = 0;
        break;
    case rgbaq:
        for (unsigned i = 0; i < 4; ++i) {
            current_.color[i] = static_cast<std::uint8_t>(value >> (i * 8));
        }
        current_.q = std::bit_cast<float>(static_cast<std::uint32_t>(value >> 32));
        break;
    case st:
        current_.s = std::bit_cast<float>(static_cast<std::uint32_t>(value));
        current_.t = std::bit_cast<float>(static_cast<std::uint32_t>(value >> 32));
        break;
    case uv:
        current_.u = bits(value, 0, 0x3fff);
        current_.v = bits(value, 16, 0x3fff);
        break;
    case xyz2: case xyz3: case xyzf2: case xyzf3:
        kick(bits(value, 0, 0xffff), bits(value, 16, 0xffff),
             bits(value, 32, reg == xyzf2 || reg == xyzf3 ? 0xffffff : 0xffffffff),
             reg == xyz2 || reg == xyzf2);
        break;
    case tex0_1: case tex0_2:
        contexts_[reg - tex0_1].texture = value;
        load_clut(value);
        break;
    case tex2_1: case tex2_2: {
        constexpr std::uint64_t tex2_fields = 0xffffffE003f00000ull;
        auto& tex0 = contexts_[reg - tex2_1].texture;
        tex0 = (tex0 & ~tex2_fields) | (value & tex2_fields);
        load_clut(tex0);
        break;
    }
    case tex1_1: case tex1_2: contexts_[reg - tex1_1].texture_filter = value; break;
    case clamp_1: case clamp_2: contexts_[reg - clamp_1].texture_clamp = value; break;
    case texflush: invalidate_transfer_cache(); break;
    case alpha_1: case alpha_2: contexts_[reg - alpha_1].alpha = value; break;
    case colclamp: color_clamp_ = (value & 1) != 0; break;
    case pabe: per_pixel_blend_ = (value & 1) != 0; break;
    case fba_1: case fba_2: contexts_[reg - fba_1].force_alpha_bit = (value & 1) != 0; break;
    case xyoffset_1: case xyoffset_2: contexts_[reg - xyoffset_1].xyoffset = value; break;
    case scissor_1: case scissor_2: contexts_[reg - scissor_1].scissor = value; break;
    case frame_1: case frame_2: {
        auto& frame = contexts_[reg - frame_1].frame;
        if (target_valid_ && frame_surface(frame, width_) == target_ &&
            frame_surface(value, width_) != target_) {
            sync_target();
        }
        frame = value;
        break;
    }
    case zbuf_1: case zbuf_2: contexts_[reg - zbuf_1].zbuf = value; break;
    case test_1: case test_2: contexts_[reg - test_1].test = value; break;
    case prmodecont: use_prim_attributes_ = (value & 1) != 0; break;
    case prmode: prmode_ = bits(value, 0, 0x7f8); break;
    case texa: texa_ = value; break;
    case texclut: texclut_ = value; break;
    case bitbltbuf: blit_ = value; invalidate_transfer_cache(); break;
    case trxpos: position_ = value; break;
    case trxreg: rectangle_ = value; break;
    case trxdir: invalidate_transfer_cache(); start_transfer(bits(value, 0, 3)); break;
    default: break;
    }
}

void Gs::start_transfer(unsigned direction)
{
    destination_ = {bits(blit_, 32, 0x3fff), bits(blit_, 48, 63), bits(blit_, 56, 63)};
    transfer_x_ = bits(position_, 32, 0x7ff);
    transfer_y_ = bits(position_, 48, 0x7ff);
    transfer_width_ = bits(rectangle_, 0, 0xfff);
    transfer_height_ = bits(rectangle_, 32, 0xfff);
    transferred_ = partial_size_ = 0;
    uploading_ = direction == 0 && (destination_.pixel_bytes() || destination_.packed_indices()) &&
                 transfer_width_ && transfer_height_;

    const Surface source{bits(blit_, 0, 0x3fff), bits(blit_, 16, 63), bits(blit_, 24, 63)};
    const unsigned sx = bits(position_, 0, 0x7ff);
    const unsigned sy = bits(position_, 16, 0x7ff);
    if (transfer_width_ && transfer_height_) {
        const bool writes_target = (uploading_ || direction == 2) &&
            target_overlaps(destination_, transfer_x_ + transfer_width_, transfer_y_ + transfer_height_);
        if (writes_target ||
            (direction == 2 && target_overlaps(source, sx + transfer_width_, sy + transfer_height_))) {
            sync_target();
            if (writes_target) target_valid_ = false;
        }
    }

    // Local-to-local copies use the shared VRAM address space and TRXPOS scan order.
    if (direction != 2 || (!destination_.pixel_bytes() && !destination_.packed_indices())) {
        return;
    }
    if (source.pixel_bytes() != destination_.pixel_bytes() ||
        source.packed_indices() != destination_.packed_indices()) {
        return;
    }
    for (unsigned row = 0; row < transfer_height_; ++row) {
        const unsigned y = bits(position_, 59, 1) ? transfer_height_ - 1 - row : row;
        for (unsigned column = 0; column < transfer_width_; ++column) {
            const unsigned x = bits(position_, 60, 1) ? transfer_width_ - 1 - column : column;
            const unsigned from = source.nibble_address((sx + x) & 0x7ff, (sy + y) & 0x7ff);
            const unsigned to = destination_.nibble_address((transfer_x_ + x) & 0x7ff,
                                                            (transfer_y_ + y) & 0x7ff);
            if (source.packed_indices()) {
                const unsigned shift = (to & 1) * 4;
                vram_[to / 2] = static_cast<std::uint8_t>(
                    (vram_[to / 2] & ~(15u << shift)) | (bits(vram_[from / 2], (from & 1) * 4, 15) << shift));
            } else {
                std::memmove(vram_.data() + to / 2, vram_.data() + from / 2, source.pixel_bytes());
            }
        }
    }
    invalidate_transfer_cache();
}

void Gs::upload_pixel(const std::uint8_t* value, unsigned shift) noexcept
{
    const unsigned x = (transfer_x_ + transferred_ % transfer_width_) & 0x7ff;
    const unsigned y = (transfer_y_ + transferred_ / transfer_width_) & 0x7ff;
    const unsigned to = destination_.nibble_address(x, y);
    if (destination_.packed_indices()) {
        const unsigned dest_shift = (to & 1) * 4;
        vram_[to / 2] = static_cast<std::uint8_t>(
            (vram_[to / 2] & ~(15u << dest_shift)) | (bits(*value, shift, 15) << dest_shift));
    } else {
        std::memcpy(vram_.data() + to / 2, value, destination_.pixel_bytes());
    }
    ++stats_->uploaded_pixels;
    uploading_ = ++transferred_ < transfer_width_ * transfer_height_;
}

void Gs::image_data(Bytes bytes)
{
    if (!uploading_) {
        return;
    }

    const unsigned pixel_bytes = destination_.pixel_bytes();
    for (std::byte byte : bytes) {
        const auto value = std::to_integer<std::uint8_t>(byte);
        if (destination_.packed_indices()) {
            upload_pixel(&value);
            if (uploading_) {
                upload_pixel(&value, 4);
            }
        } else {
            partial_[partial_size_++] = value;
            if (partial_size_ != pixel_bytes) {
                continue;
            }
            upload_pixel(partial_.data());
            partial_size_ = 0;
        }
        if (!uploading_) {
            break; // The rest of the IMAGE quadword is padding.
        }
    }
    invalidate_transfer_cache();
}

void Gs::load_clut(std::uint64_t tex0)
{
    const Surface source = texture_surface(tex0);
    const unsigned cpsm = bits(tex0, 51, 15);
    const unsigned cld = bits(tex0, 61, 7);
    if (!source.indexed() || (cpsm != 0 && cpsm != 2 && cpsm != 0x0a) || !cld || cld > 5) {
        return;
    }
    const unsigned cbp = bits(tex0, 37, 0x3fff);
    const bool csm2 = bits(tex0, 55, 1) != 0;
    const bool four_bit = source.packed_indices();
    const Surface palette{cbp, csm2 ? bits(texclut_, 0, 63) : 1, cpsm};
    const unsigned count = four_bit ? 16 : 256;
    if (target_overlaps(palette, csm2 ? bits(texclut_, 6, 63) * 16 + count : 16,
                        csm2 ? bits(texclut_, 12, 0x3ff) + 1 : 16)) {
        sync_target();
    }
    if (cld >= 2) {
        auto& previous = clut_base_[(cld - 2) & 1];
        if (cld >= 4 && previous == cbp) {
            return;
        }
        previous = cbp;
    }

    const unsigned bank = bits(tex0, 56, cpsm ? 31 : 15) * 16;
    const unsigned mask = cpsm ? 511 : 255;
    for (unsigned i = 0; i < count; ++i) {
        unsigned x, y;
        if (csm2) {
            x = bits(texclut_, 6, 63) * 16 + i;
            y = bits(texclut_, 12, 0x3ff);
        } else if (four_bit) {
            x = i % 8;
            y = i / 8;
        } else {
            // CSM1's 256-entry upload arranges eight-entry groups with
            // index bits 3 and 4 interchanged.
            const unsigned entry = (i & ~24u) | ((i & 8) << 1) | ((i & 16) >> 1);
            x = entry % 16;
            y = entry / 16;
        }
        const auto* color = vram_.data() + palette.address(x, y);
        const unsigned slot = (bank + i) & mask;
        clut_[slot] = static_cast<std::uint16_t>(color[0] | (color[1] << 8));
        if (!cpsm) {
            clut_[slot + 256] = static_cast<std::uint16_t>(color[2] | (color[3] << 8));
        }
    }
    invalidate_texture();
}

VideoTexture Gs::texture(std::uint64_t tex0)
{
    const Surface source = texture_surface(tex0);
    const unsigned tw = std::min(bits(tex0, 26, 15), 10u), th = std::min(bits(tex0, 30, 15), 10u);
    const unsigned color_format = source.indexed() ? bits(tex0, 51, 15) : source.format;
    if ((!source.pixel_bytes() && !source.packed_indices()) ||
        (source.indexed() && color_format != 0 && color_format != 2 && color_format != 0x0a)) {
        return 0;
    }
    const unsigned width = 1u << tw, height = 1u << th;
    if (target_overlaps(source, width, height)) sync_target();
    if (texture_ && tex0 == texture_key_ && texa_ == texture_alpha_) return texture_;
    invalidate_texture();
    const unsigned palette_bank = bits(tex0, 56, color_format ? 31 : 15) * 16;
    std::vector<std::uint8_t> pixels(width * height * 4);
    for (unsigned y = 0; y < height; ++y) {
        for (unsigned x = 0; x < width; ++x) {
            const unsigned address = source.nibble_address(x, y);
            const auto* input = vram_.data() + address / 2;
            std::array<std::uint8_t, 4> color{};
            if (source.indexed()) {
                const unsigned index = source.packed_indices() ? bits(*input, (address & 1) * 4, 15) : *input;
                const unsigned slot = (palette_bank + index) & (color_format ? 511 : 255);
                const unsigned low = clut_[slot];
                const unsigned high = color_format ? 0 : clut_[slot + 256];
                color = {static_cast<std::uint8_t>(low), static_cast<std::uint8_t>(low >> 8),
                         static_cast<std::uint8_t>(high), static_cast<std::uint8_t>(high >> 8)};
                input = color.data();
            }
            auto* output = pixels.data() + (y * width + x) * 4;
            unsigned alpha;
            if (color_format == 2 || color_format == 0x0a) {
                const unsigned pixel = input[0] | (input[1] << 8);
                for (unsigned channel = 0; channel < 3; ++channel) {
                    const auto value = bits(pixel, channel * 5, 31);
                    output[channel] = static_cast<std::uint8_t>(value << 3);
                }
                alpha = bits(texa_, (pixel & 0x8000) ? 32 : 0, 255);
                if (!pixel && bits(texa_, 15, 1)) {
                    alpha = 0;
                }
            } else {
                std::copy_n(input, 3, output);
                alpha = color_format == 0 ? input[3] : bits(texa_, 0, 255);
                if (color_format == 1 && bits(texa_, 15, 1) && !(output[0] | output[1] | output[2])) {
                    alpha = 0;
                }
            }
            output[3] = static_cast<std::uint8_t>(alpha);
        }
    }
    texture_key_ = tex0;
    texture_alpha_ = texa_;
    texture_ = upload_rgba_texture(width, height, pixels);
    return texture_;
}

void Gs::kick(unsigned x, unsigned y, unsigned z, bool enabled)
{
    current_.x = x;
    current_.y = y;
    current_.z = z;
    const unsigned mode = prim_ & 7;
    constexpr unsigned required[] = {1, 2, 2, 3, 3, 3, 2};
    if (mode >= std::size(required)) {
        return;
    }
    vertices_[vertex_count_++] = current_;
    if (vertex_count_ < required[mode]) {
        return;
    }
    // XYZ3 and packed ADC still advance the GS vertex queue.
    const auto vertices = std::span(vertices_).first(vertex_count_);
    switch (mode) {
    case point:
        if (enabled) draw(GL_POINTS, vertices);
        break;
    case line: case line_strip:
        if (enabled) draw(GL_LINES, vertices);
        if (mode == line_strip) {
            vertices_[0] = vertices_[1];
            vertex_count_ = 1;
            return;
        }
        break;
    case triangle:
        if (enabled) draw(GL_TRIANGLES, vertices);
        break;
    case triangle_strip:
        if (enabled) {
            // Alternate winding while keeping the newest vertex last for flat shading.
            const std::array strip_triangle{vertices_[strip_parity_],
                                            vertices_[strip_parity_ ^ 1], vertices_[2]};
            draw(GL_TRIANGLES, strip_triangle);
        }
        vertices_[0] = vertices_[1];
        strip_parity_ ^= 1;
        vertices_[1] = vertices_[2];
        vertex_count_ = 2;
        return;
    case triangle_fan:
        if (enabled) draw(GL_TRIANGLES, vertices);
        vertices_[1] = vertices_[2];
        vertex_count_ = 2;
        return;
    case sprite:
        if (enabled) draw_sprite();
        break;
    }
    vertex_count_ = 0;
}

void Gs::draw_sprite()
{
    const unsigned flags = use_prim_attributes_ ? prim_ : prmode_;
    Vertex first = vertices_[0], last = vertices_[1];
    first.z = last.z;
    if (bits(flags, 4, 1) && !bits(flags, 8, 1)) {
        // Project the supplied STQ endpoints before interpolating U and V
        // independently along the sides of the rectangle.
        for (auto* corner : {&first, &last}) {
            const bool valid = valid_stq(*corner);
            corner->s = valid ? corner->s / corner->q : 0;
            corner->t = valid ? corner->t / corner->q : 0;
            corner->q = 1;
        }
    }
    Vertex horizontal = last, vertical = last;
    horizontal.y = first.y;
    horizontal.t = first.t;
    horizontal.v = first.v;
    vertical.x = first.x;
    vertical.s = first.s;
    vertical.u = first.u;
    // The kicks supply opposite corners. The two triangles share the diagonal
    // between the generated corners, including when either axis is reversed.
    const std::array corners{first, horizontal, vertical, last};
    draw(GL_TRIANGLE_STRIP, corners, true);
}

void Gs::draw(GLenum mode, std::span<const Vertex> vertices, bool flat)
{
    if (viewport_[2] <= 0 || viewport_[3] <= 0) {
        return;
    }
    const unsigned flags = use_prim_attributes_ ? prim_ : prmode_;
    const auto& context = contexts_[bits(flags, 9, 1)];
    const bool textured = bits(flags, 4, 1) != 0;
    const bool fixed_uv = bits(flags, 8, 1) != 0;
    const bool linear_mag = bits(context.texture_filter, 5, 1) != 0;
    // The uploaded view is level zero. Honor the texel filter within that level.
    const auto min_filter = bits(context.texture_filter, 6, 7);
    const bool linear_min = min_filter == 1 || min_filter == 4 || min_filter == 5;
    const bool gouraud = bits(flags, 3, 1) && !flat;
    glShadeModel(gouraud ? GL_SMOOTH : GL_FLAT);

    const auto left = bits(context.scissor, 0, 0x7ff);
    const auto stride = bits(context.frame, 16, 63) * 64;
    const auto right = std::min(stride ? std::min(stride, width_) : width_,
                                bits(context.scissor, 16, 0x7ff) + 1);
    const auto top = bits(context.scissor, 32, 0x7ff);
    const auto bottom = std::min(height_, bits(context.scissor, 48, 0x7ff) + 1);
    if (left >= right || top >= bottom) {
        return;
    }
    const auto scale_x = [&](unsigned x) { return static_cast<GLint>(x * viewport_[2] / width_); };
    const auto scale_y = [&](unsigned y) { return static_cast<GLint>(y * viewport_[3] / height_); };

    constexpr GLenum depth_func[]{GL_NEVER, GL_ALWAYS, GL_GEQUAL, GL_GREATER};
    const bool depth_test = bits(context.test, 16, 1) != 0;
    const bool write_depth = !bits(context.zbuf, 32, 1);
    const float max_depth = bits(context.zbuf, 24, 15) == 0 ? 4294967295.f :
                            bits(context.zbuf, 24, 15) == 1 ? 16777215.f : 65535.f;

    const unsigned ox = bits(context.xyoffset, 0, 0xffff);
    const unsigned oy = bits(context.xyoffset, 32, 0xffff);
    const float tw = static_cast<float>(1u << std::min(bits(context.texture, 26, 15), 10u));
    const float th = static_cast<float>(1u << std::min(bits(context.texture, 30, 15), 10u));
    const auto [min_x, max_x] = std::ranges::minmax_element(vertices, {}, &Vertex::x);
    const auto [min_y, max_y] = std::ranges::minmax_element(vertices, {}, &Vertex::y);
    const auto pixel_x = [&](unsigned x) { return window_coordinate(x, ox) * viewport_[2] / width_; };
    const auto pixel_y = [&](unsigned y) { return window_coordinate(y, oy) * viewport_[3] / height_; };
    const auto x0 = std::max(scale_x(left), static_cast<GLint>(std::floor(pixel_x(min_x->x))) - 1);
    const auto x1 = std::min(scale_x(right), static_cast<GLint>(std::ceil(pixel_x(max_x->x))) + 1);
    const auto y0 = std::max(scale_y(top), static_cast<GLint>(std::floor(pixel_y(min_y->y))) - 1);
    const auto y1 = std::min(scale_y(bottom), static_cast<GLint>(std::ceil(pixel_y(max_y->y))) + 1);
    if (x0 >= x1 || y0 >= y1) return;
    const auto surface = frame_surface(context.frame, width_);
    if (!surface.pixel_bytes() || surface.indexed()) return;
    select_target(surface);
    const auto handle = textured ? texture(context.texture) : 0;
    if (textured && !handle) {
        return;
    }
    if (handle) {
        glBindTexture(GL_TEXTURE_2D, handle);
        const auto u = bits(context.texture_clamp, 0, 3), v = bits(context.texture_clamp, 2, 3);
        const bool region = u >= 2 || v >= 2;
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, u == 0 ? GL_REPEAT : GL_CLAMP_TO_EDGE);
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, v == 0 ? GL_REPEAT : GL_CLAMP_TO_EDGE);
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, !region && linear_mag ? GL_LINEAR : GL_NEAREST);
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, !region && linear_min ? GL_LINEAR : GL_NEAREST);
    }
    glEnable(GL_SCISSOR_TEST);
    glScissor(viewport_[0] + scale_x(left), viewport_[1] + viewport_[3] - scale_y(bottom),
              scale_x(right) - scale_x(left), scale_y(bottom) - scale_y(top));
    glEnable(GL_DEPTH_TEST);
    glDepthFunc(depth_test ? depth_func[bits(context.test, 17, 3)] : GL_ALWAYS);
    if (trace_ && ((prim_ & 7) == 5 || (!textured && bits(flags, 6, 1)))) {
        std::fprintf(stderr, "GL draw GIF=%u %s PRIM=%03x TEX0=%016llx ALPHA=%016llx A=%u bounds=%d,%d..%d,%d\n",
                     trace_index_, trace_source_, prim_, static_cast<unsigned long long>(context.texture),
                     static_cast<unsigned long long>(context.alpha), vertices.back().color[3],
                     x0, y0, x1, y1);
    }
    const std::array copy_rect{viewport_[0] + x0, viewport_[1] + viewport_[3] - y1, x1 - x0, y1 - y0};
    fragment_.configure(context, textured, bits(flags, 6, 1), color_clamp_, per_pixel_blend_,
                        viewport_, copy_rect);
    const auto emit = [&] {
        glBegin(mode);
        for (const auto& vertex : vertices) {
            const auto& color = gouraud ? vertex.color : vertices.back().color;
            // Pass the original GS 8-bit channels. The fragment equation
            // divides the selected blend factor by 128, including TME=0.
            glColor4ub(color[0], color[1], color[2], color[3]);
            if (textured && fixed_uv) {
                glTexCoord2f(vertex.u / (16.0f * tw), vertex.v / (16.0f * th));
            } else if (textured && valid_stq(vertex)) {
                // The fragment shader divides the interpolated S and T by Q.
                glTexCoord4f(vertex.s, vertex.t, 0, vertex.q);
            } else {
                glTexCoord2f(0, 0);
            }
            glVertex3f(window_coordinate(vertex.x, ox), window_coordinate(vertex.y, oy),
                       std::min(vertex.z / max_depth, 1.f) * 2 - 1);
        }
        glEnd();
    };

    const auto write_mask = [&](bool rgb, bool alpha, bool depth) {
        glColorMask(rgb && bits(context.frame, 32, 255) != 255,
                    rgb && bits(context.frame, 40, 255) != 255,
                    rgb && bits(context.frame, 48, 255) != 255,
                    alpha && bits(context.frame, 24, 63) != 1 && bits(context.frame, 56, 255) != 255);
        glDepthMask(depth && write_depth);
    };
    write_mask(true, true, true);
    const bool test_alpha = bits(context.test, 0, 1) != 0;
    const auto comparison = test_alpha ? bits(context.test, 1, 7) : 1;
    const auto reference = bits(context.test, 4, 255);
    fragment_.alpha_test(comparison, reference, false);
    emit();
    const auto action = test_alpha ? bits(context.test, 12, 3) : 0;
    if (action && comparison != 1) {
        fragment_.alpha_test(comparison, reference, true);
        write_mask(action != 2, action == 1, action == 2);
        emit();
    }
    mark_target(x0, y0, x1, y1);
    ++stats_->primitives;
}

std::unique_ptr<Gs> gs;

} // namespace

namespace detail {
void close_gs() noexcept
{
    gs.reset();
}
} // namespace detail

namespace {
bool draw_gs_submission(std::uint32_t begin, std::uint32_t end, unsigned width, unsigned height,
                        DmaReader read, const void* context, GsFrameStats& stats) noexcept
{
    stats = {};
    if (!wglGetCurrentContext() || !width || !height || width > 2048 || height > 2048) {
        return false;
    }
    glPushAttrib(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT | GL_ENABLE_BIT |
                 GL_SCISSOR_BIT | GL_TEXTURE_BIT | GL_LIGHTING_BIT | GL_TRANSFORM_BIT | GL_VIEWPORT_BIT);
    glPushClientAttrib(GL_CLIENT_PIXEL_STORE_BIT);
    glPixelStorei(GL_PACK_ALIGNMENT, 1);
    glPixelStorei(GL_PACK_ROW_LENGTH, 0);
    glPixelStorei(GL_PACK_SKIP_ROWS, 0);
    glPixelStorei(GL_PACK_SKIP_PIXELS, 0);
    glPixelStorei(GL_UNPACK_ALIGNMENT, 1);
    glPixelStorei(GL_UNPACK_ROW_LENGTH, 0);
    glPixelStorei(GL_UNPACK_SKIP_ROWS, 0);
    glPixelStorei(GL_UNPACK_SKIP_PIXELS, 0);
    glMatrixMode(GL_PROJECTION);
    glPushMatrix();
    glLoadIdentity();
    glOrtho(0, width, height, 0, 1, -1);
    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glLoadIdentity();

    bool decoded = false;
    try {
        if (!gs) {
            gs = std::make_unique<Gs>();
        }
        wchar_t trace_value[2]{};
        const bool trace = GetEnvironmentVariableW(L"PC_GIF_TRACE", trace_value, 2) == 1 &&
                           trace_value[0] == L'1';
        if (gs->begin(width, height, stats, trace)) {
            if (trace) {
                std::fprintf(stderr, "GIF frame VIF1 chain=%08x..%08x viewport=%ux%u\n",
                             begin, end, width, height);
            }
            struct GifOutput {
                Gs& decoder;
                GsFrameStats& stats;
                bool from_vu1 = false;
            } output{*gs, stats};
            const auto emit = [](Bytes qword, detail::GifPath path, void* context) {
                auto& output = *static_cast<GifOutput*>(context);
                const bool from_vu1 = path == detail::GifPath::vu1;
                if (from_vu1 != output.from_vu1 && !output.decoder.complete()) {
                    std::fputs("GIF path changed before the current packet completed.\n", stderr);
                    return false;
                }
                output.from_vu1 = from_vu1;
                output.decoder.gif(qword, path);
                if (from_vu1) ++output.stats.vu1_qwords;
                else ++output.stats.vif1_qwords;
                return true;
            };
            decoded = detail::drain_vif1_output(emit, &output) &&
                      (!read || detail::submit_vif1_chain(begin, end, read, context, emit, &output));
            if (decoded && !gs->complete()) {
                std::fputs("GIF submission ended with an incomplete packet.\n", stderr);
                decoded = false;
            }
        }
    } catch (const std::exception& error) {
        std::fprintf(stderr, "GS submission failed: %s\n", error.what());
        decoded = false;
    }
    if (gs) gs->finish(decoded);
    glPopMatrix();
    glMatrixMode(GL_PROJECTION);
    glPopMatrix();
    glPopClientAttrib();
    glPopAttrib();
    return decoded;
}
} // namespace

bool draw_gs_frame(std::uint32_t begin, std::uint32_t end, unsigned width, unsigned height,
                   DmaReader read, const void* context, GsFrameStats& stats) noexcept
{
    if (!read || begin >= end || ((begin | end) & 15)) {
        return false;
    }
    return draw_gs_submission(begin, end, width, height, read, context, stats);
}

bool draw_pending_gs(unsigned width, unsigned height, GsFrameStats& stats) noexcept
{
    if (!detail::has_pending_vif1_output()) {
        stats = {};
        return true;
    }
    return draw_gs_submission(0, 0, width, height, nullptr, nullptr, stats);
}

} // namespace pc_hal
