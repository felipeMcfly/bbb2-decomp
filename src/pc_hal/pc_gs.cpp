#define WIN32_LEAN_AND_MEAN
#define NOMINMAX
#include <windows.h>
#include <GL/gl.h>
#include <GL/glext.h>

#include "pc_gs.hpp"
#include "pc_win32.hpp"

#include <algorithm>
#include <array>
#include <bit>
#include <cmath>
#include <cstring>
#include <cstdio>
#include <memory>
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

enum DmaTag { refe, cnt, next, ref, refs, call, ret, end };
enum GifFormat { packed, reglist, image, image2 };
enum GsRegister {
    prim = 0x00, rgbaq, st, uv, xyzf2, xyz2, tex0_1, tex0_2,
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

struct Surface {
    unsigned base = 0;
    unsigned stride = 0;
    unsigned format = 0;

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
    unsigned nibble_address(unsigned x, unsigned y) const noexcept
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
            return (base * 512 + page * 16384 + block * 512 + offset) & 0x7fffff;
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
        return ((base * 256 + page * 8192 + block * 256 + ((y & 7) >> 1) * 64 +
                 column_offset) & 0x3fffff) * 2;
    }

    unsigned address(unsigned x, unsigned y) const noexcept { return nibble_address(x, y) / 2; }
};

struct Context {
    std::uint64_t texture = 0;
    std::uint64_t texture_filter = 0;
    std::uint64_t alpha = 0;
    bool force_alpha_bit = false;
    std::uint64_t xyoffset = 0x800000008000ull;
    std::uint64_t scissor = 0x07ff000007ff0000ull;
    std::uint64_t frame = 0;
    std::uint64_t zbuf = 0;
    std::uint64_t test = 0;
};

struct Vertex {
    unsigned x = 0, y = 0, z = 0;
    std::array<std::uint8_t, 4> color{128, 128, 128, 128};
    float s = 0, t = 0, q = 1;
    unsigned u = 0, v = 0;
};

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
    PFNGLUNIFORM4IPROC uniform4i_ = nullptr;
    PFNGLUNIFORM4FPROC uniform4f_ = nullptr;
    GLuint program_ = 0, destination_ = 0;
    GLint texture_state_ = -1, blend_state_ = -1, selectors_ = -1, destination_state_ = -1;
    GLint alpha_test_ = -1;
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
        vec4 texel = floor(texture2DProj(texel_map, gl_TexCoord[0]) * 255.0 + 0.5);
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
    const bool copy = date || (blend && (needs_rgb || needs_alpha));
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
    uniform4i_(blend_state_, blend, bits(context.alpha, 32, 255), clamp, per_pixel_blend);
    uniform4i_(selectors_, a, b, c, d);
    uniform4f_(destination_state_, 1.f / right, 1.f / top, date ? bits(context.test, 15, 1) : -1.f,
               context.force_alpha_bit);
}

class Gs {
public:
    ~Gs() { invalidate_texture(); }

    bool begin(unsigned width, unsigned height, GsFrameStats& stats) noexcept
    {
        width_ = width;
        height_ = height;
        stats_ = &stats;
        vertex_count_ = strip_parity_ = 0;
        gif_remaining_ = 0;
        glGetIntegerv(GL_VIEWPORT, viewport_.data());
        if (!fragment_.open()) return false;
        glDisable(GL_BLEND);
        glDisable(GL_ALPHA_TEST);
        glDisable(GL_DITHER);
        fragment_.use();
        return true;
    }

    void finish() const noexcept { fragment_.stop(); }

    bool complete() const noexcept { return gif_remaining_ == 0; }

    void gif(Bytes qword);
private:
    void invalidate_texture() noexcept
    {
        // Any VRAM write can overlap an existing texture view.
        if (texture_) {
            delete_video_texture(texture_);
        }
        texture_ = 0;
    }

    void write(unsigned reg, std::uint64_t value);
    void write_packed(unsigned reg, Bytes qword);
    void kick(unsigned x, unsigned y, unsigned z, bool draw);
    void draw(GLenum mode, std::span<const Vertex> vertices, const Context& context);
    void image_data(Bytes bytes);
    void start_transfer(unsigned direction) noexcept;
    void upload_pixel(const std::uint8_t* value, unsigned shift = 0) noexcept;
    void load_clut(std::uint64_t tex0) noexcept;
    VideoTexture texture(std::uint64_t tex0);

    GsFragment fragment_;
    bool color_clamp_ = true, per_pixel_blend_ = false;
    std::array<std::uint8_t, 4 * 1024 * 1024> vram_{};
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
    std::array<unsigned, 2> clut_base_{};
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
};

void Gs::gif(Bytes qword)
{
    const auto low = load<std::uint64_t>(qword);
    if (gif_remaining_ == 0) {
        ++stats_->gif_tags;
        gif_regs_ = load<std::uint64_t>(qword, 8);
        gif_format_ = bits(low, 58, 3);
        gif_nreg_ = ((bits(low, 60, 15) + 15) & 15) + 1;
        gif_remaining_ = bits(low, 0, 0x7fff);
        gif_reg_ = 0;
        packed_q_ = 1;
        if (gif_format_ == packed && bits(low, 46, 1)) {
            write(prim, bits(low, 47, 0x7ff));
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
            write(reg, load<std::uint64_t>(qword, i * 8));
        }
        gif_reg_ = (gif_reg_ + 1) % gif_nreg_;
        --gif_remaining_;
    }
}

void Gs::write_packed(unsigned reg, Bytes qword)
{
    const auto lo = load<std::uint64_t>(qword);
    const auto hi = load<std::uint64_t>(qword, 8);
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
    case texflush: invalidate_texture(); break;
    case alpha_1: case alpha_2: contexts_[reg - alpha_1].alpha = value; break;
    case colclamp: color_clamp_ = (value & 1) != 0; break;
    case pabe: per_pixel_blend_ = (value & 1) != 0; break;
    case fba_1: case fba_2: contexts_[reg - fba_1].force_alpha_bit = (value & 1) != 0; break;
    case xyoffset_1: case xyoffset_2: contexts_[reg - xyoffset_1].xyoffset = value; break;
    case scissor_1: case scissor_2: contexts_[reg - scissor_1].scissor = value; break;
    case frame_1: case frame_2: contexts_[reg - frame_1].frame = value; break;
    case zbuf_1: case zbuf_2: contexts_[reg - zbuf_1].zbuf = value; break;
    case test_1: case test_2: contexts_[reg - test_1].test = value; break;
    case prmodecont: use_prim_attributes_ = (value & 1) != 0; break;
    case prmode: prmode_ = bits(value, 0, 0x7f8); break;
    case texa: texa_ = value; break;
    case texclut: texclut_ = value; break;
    case bitbltbuf: blit_ = value; break;
    case trxpos: position_ = value; break;
    case trxreg: rectangle_ = value; break;
    case trxdir: start_transfer(bits(value, 0, 3)); break;
    default: break;
    }
}

void Gs::start_transfer(unsigned direction) noexcept
{
    destination_ = {bits(blit_, 32, 0x3fff), bits(blit_, 48, 63), bits(blit_, 56, 63)};
    transfer_x_ = bits(position_, 32, 0x7ff);
    transfer_y_ = bits(position_, 48, 0x7ff);
    transfer_width_ = bits(rectangle_, 0, 0xfff);
    transfer_height_ = bits(rectangle_, 32, 0xfff);
    transferred_ = partial_size_ = 0;
    uploading_ = direction == 0 && (destination_.pixel_bytes() || destination_.packed_indices()) &&
                 transfer_width_ && transfer_height_;

    // Local-to-local copies use the shared VRAM address space and TRXPOS scan order.
    if (direction != 2 || (!destination_.pixel_bytes() && !destination_.packed_indices())) {
        return;
    }
    const Surface source{bits(blit_, 0, 0x3fff), bits(blit_, 16, 63), bits(blit_, 24, 63)};
    if (source.pixel_bytes() != destination_.pixel_bytes() ||
        source.packed_indices() != destination_.packed_indices()) {
        return;
    }
    const unsigned sx = bits(position_, 0, 0x7ff);
    const unsigned sy = bits(position_, 16, 0x7ff);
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
    invalidate_texture();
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
    invalidate_texture();
}

void Gs::load_clut(std::uint64_t tex0) noexcept
{
    const Surface source{bits(tex0, 0, 0x3fff), bits(tex0, 14, 63), bits(tex0, 20, 63)};
    const unsigned cpsm = bits(tex0, 51, 15);
    const unsigned cld = bits(tex0, 61, 7);
    if (!source.indexed() || (cpsm != 0 && cpsm != 2 && cpsm != 0x0a) || !cld || cld > 5) {
        return;
    }
    const unsigned cbp = bits(tex0, 37, 0x3fff);
    if (cld >= 2) {
        auto& previous = clut_base_[(cld - 2) & 1];
        if (cld >= 4 && previous == cbp) {
            return;
        }
        previous = cbp;
    }

    const bool csm2 = bits(tex0, 55, 1) != 0;
    const bool four_bit = source.packed_indices();
    const unsigned bank = bits(tex0, 56, cpsm ? 31 : 15) * 16;
    const Surface palette{cbp, csm2 ? bits(texclut_, 0, 63) : 1, cpsm};
    const unsigned count = four_bit ? 16 : 256;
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
    if (texture_ && tex0 == texture_key_ && texa_ == texture_alpha_) {
        return texture_;
    }
    invalidate_texture();
    const Surface source{bits(tex0, 0, 0x3fff), bits(tex0, 14, 63), bits(tex0, 20, 63)};
    const unsigned tw = std::min(bits(tex0, 26, 15), 10u), th = std::min(bits(tex0, 30, 15), 10u);
    const unsigned color_format = source.indexed() ? bits(tex0, 51, 15) : source.format;
    if ((!source.pixel_bytes() && !source.packed_indices()) ||
        (source.indexed() && color_format != 0 && color_format != 2 && color_format != 0x0a)) {
        return 0;
    }
    const unsigned width = 1u << tw, height = 1u << th;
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
    const unsigned flags = use_prim_attributes_ ? prim_ : prmode_;
    const auto& context = contexts_[bits(flags, 9, 1)];
    constexpr unsigned required[] = {1, 2, 2, 3, 3, 3, 2};
    constexpr GLenum gl_modes[] = {GL_POINTS, GL_LINES, GL_LINES, GL_TRIANGLES,
                                   GL_TRIANGLES, GL_TRIANGLES, GL_QUADS};
    if (mode >= std::size(required)) {
        return;
    }
    vertices_[vertex_count_++] = current_;
    if (vertex_count_ < required[mode]) {
        return;
    }
    if (enabled) {
        if (mode == 6) {
            // A sprite has two opposite corners and takes color and Z from
            // the second kick. Project each supplied ST pair before forming
            // the two synthetic corners so their axes can vary independently.
            Vertex first = vertices_[0], last = vertices_[1];
            first.z = last.z;
            if (bits(flags, 4, 1) && !bits(flags, 8, 1)) {
                for (auto* corner : {&first, &last}) {
                    const bool valid = valid_stq(*corner);
                    corner->s = valid ? corner->s / corner->q : 0;
                    corner->t = valid ? corner->t / corner->q : 0;
                    corner->q = 1;
                }
            }
            Vertex top_right = last, bottom_left = last;
            top_right.y = first.y;
            top_right.t = first.t;
            top_right.v = first.v;
            bottom_left.x = first.x;
            bottom_left.s = first.s;
            bottom_left.u = first.u;
            const std::array quad{first, top_right, last, bottom_left};
            draw(GL_QUADS, quad, context);
        } else if (mode == 4 && strip_parity_) {
            const std::array triangle{vertices_[1], vertices_[0], vertices_[2]};
            draw(GL_TRIANGLES, triangle, context);
        } else {
            draw(gl_modes[mode], std::span(vertices_).first(vertex_count_), context);
        }
    }
    switch (mode) {
    case 2: vertices_[0] = vertices_[1]; vertex_count_ = 1; break;
    case 4:
        vertices_[0] = vertices_[1];
        strip_parity_ ^= 1;
        [[fallthrough]];
    case 5: vertices_[1] = vertices_[2]; vertex_count_ = 2; break;
    default: vertex_count_ = 0; break;
    }
}

void Gs::draw(GLenum mode, std::span<const Vertex> vertices, const Context& context)
{
    if (viewport_[2] <= 0 || viewport_[3] <= 0) {
        return;
    }
    const unsigned flags = use_prim_attributes_ ? prim_ : prmode_;
    const bool textured = bits(flags, 4, 1) != 0;
    const auto handle = textured ? texture(context.texture) : 0;
    if (textured && !handle) {
        return;
    }
    if (handle) {
        glBindTexture(GL_TEXTURE_2D, handle);
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, bits(context.texture_filter, 5, 1) ? GL_LINEAR : GL_NEAREST);
        // The uploaded view is level zero. Honor the texel filter within that level.
        const auto min_filter = bits(context.texture_filter, 6, 7);
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER,
                        min_filter == 1 || min_filter == 4 || min_filter == 5 ? GL_LINEAR : GL_NEAREST);
    }
    const bool gouraud = bits(flags, 3, 1) && mode != GL_QUADS;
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
    glEnable(GL_SCISSOR_TEST);
    glScissor(viewport_[0] + scale_x(left), viewport_[1] + viewport_[3] - scale_y(bottom),
              scale_x(right) - scale_x(left), scale_y(bottom) - scale_y(top));

    constexpr GLenum depth_func[]{GL_NEVER, GL_ALWAYS, GL_GEQUAL, GL_GREATER};
    const bool depth_test = bits(context.test, 16, 1) != 0;
    // GL needs an enabled depth test to update the depth buffer.
    glEnable(GL_DEPTH_TEST);
    glDepthFunc(depth_test ? depth_func[bits(context.test, 17, 3)] : GL_ALWAYS);
    const bool write_depth = !bits(context.zbuf, 32, 1);
    const float max_depth = bits(context.zbuf, 24, 15) == 0 ? 4294967295.f :
                            bits(context.zbuf, 24, 15) == 1 ? 16777215.f : 65535.f;

    const float ox = static_cast<float>(bits(context.xyoffset, 0, 0xffff));
    const float oy = static_cast<float>(bits(context.xyoffset, 32, 0xffff));
    const float tw = static_cast<float>(1u << std::min(bits(context.texture, 26, 15), 10u));
    const float th = static_cast<float>(1u << std::min(bits(context.texture, 30, 15), 10u));
    const auto [min_x, max_x] = std::ranges::minmax_element(vertices, {}, &Vertex::x);
    const auto [min_y, max_y] = std::ranges::minmax_element(vertices, {}, &Vertex::y);
    const auto pixel_x = [&](unsigned x) { return (x - ox) * viewport_[2] / (16 * width_); };
    const auto pixel_y = [&](unsigned y) { return (y - oy) * viewport_[3] / (16 * height_); };
    const auto x0 = std::max(scale_x(left), static_cast<GLint>(std::floor(pixel_x(min_x->x))) - 1);
    const auto x1 = std::min(scale_x(right), static_cast<GLint>(std::ceil(pixel_x(max_x->x))) + 1);
    const auto y0 = std::max(scale_y(top), static_cast<GLint>(std::floor(pixel_y(min_y->y))) - 1);
    const auto y1 = std::min(scale_y(bottom), static_cast<GLint>(std::ceil(pixel_y(max_y->y))) + 1);
    if (x0 >= x1 || y0 >= y1) return;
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
            if (textured && bits(flags, 8, 1)) {
                glTexCoord2f(vertex.u / (16 * tw), vertex.v / (16 * th));
            } else if (textured && valid_stq(vertex)) {
                glTexCoord4f(vertex.s, vertex.t, 0, vertex.q);
            } else {
                glTexCoord2f(0, 0);
            }
            glVertex3f((vertex.x - ox) / 16, (vertex.y - oy) / 16,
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
    ++stats_->primitives;
}

class Vif {
public:
    explicit Vif(Gs& gs) noexcept : gs_(gs) {}

    bool feed(Bytes bytes)
    {
        while (!bytes.empty()) {
            if (direct_) {
                const auto take = std::min(bytes.size(), qword_.size() - filled_);
                std::memcpy(qword_.data() + filled_, bytes.data(), take);
                bytes = bytes.subspan(take);
                filled_ += take;
                if (filled_ == qword_.size()) {
                    gs_.gif(qword_);
                    filled_ = 0;
                    --direct_;
                }
                continue;
            }
            if (skip_) {
                const auto take = std::min(bytes.size(), skip_);
                bytes = bytes.subspan(take);
                skip_ -= take;
                continue;
            }
            if (bytes.size() < 4) {
                return false;
            }
            const auto code = load<std::uint32_t>(bytes);
            bytes = bytes.subspan(4);
            const unsigned op = bits(code, 24, 0x7f);
            const unsigned imm = bits(code, 0, 0xffff);
            unsigned count = bits(code, 16, 255);
            if (!count) count = 256;
            switch (op) {
            case 0x01:
                cycle_ = imm & 255;
                write_ = imm >> 8;
                if (!cycle_) cycle_ = 256;
                if (!write_) write_ = 256;
                break;
            case 0x20: skip_ = 4; break;        // STMASK
            case 0x30: case 0x31: skip_ = 16; break; // STROW, STCOL
            case 0x4a: skip_ = count * 8; break; // MPG
            case 0x50: case 0x51: direct_ = imm ? imm : 65536; break;
            default:
                if (op >= 0x60) { // UNPACK uploads VU data, not GIF.
                    const unsigned vn = ((op >> 2) & 3) + 1;
                    const unsigned vl = op & 3;
                    if (write_ > cycle_) {
                        count = count / write_ * cycle_ + std::min(count % write_, cycle_);
                    }
                    const unsigned element_bits = vl == 3 ? 16 : vn * (32 >> vl);
                    skip_ = ((count * element_bits + 31) / 32) * 4;
                }
                break; // VIF state/control commands without payload.
            }
        }
        return true;
    }

    bool complete() const noexcept { return !direct_ && !skip_ && gs_.complete(); }

private:
    Gs& gs_;
    unsigned direct_ = 0;
    unsigned cycle_ = 1, write_ = 1;
    std::size_t skip_ = 0, filled_ = 0;
    std::array<std::byte, 16> qword_{};
};

bool walk_dma(std::uint32_t address, std::uint32_t limit, DmaReader read,
              const void* memory, Vif& vif)
{
    std::array<std::uint32_t, 2> returns{};
    unsigned depth = 0;
    // Bound both traversal and payload even if tags form a cycle.
    std::size_t budget = 32 * 1024 * 1024;
    const std::uint32_t begin = address;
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
        if (header.size() != 16) return false;
        const auto word = load<std::uint64_t>(header);
        const auto tag = bits(word, 28, 7);
        const auto target = bits(word, 32, 0x7fffffff);
        const auto size = bits(word, 0, 0xffff) * 16u;
        const auto data = address + 16;
        const bool external = tag == ref || tag == refs || tag == refe;
        const auto after = external ? data : data + size;
        if (bits(word, 63, 1) || !vif.feed(header.last(8))) return false;
        if (size) {
            const auto payload = fetch(external ? target : data, size);
            if (payload.size() != size || !vif.feed(payload)) return false;
        }
        switch (tag) {
        case refe: case end: return vif.complete();
        case cnt: case ref: case refs: address = after; break;
        case next: address = target; break;
        case call:
            if (depth == returns.size()) return false;
            returns[depth++] = after;
            address = target;
            break;
        case ret:
            if (!depth) return vif.complete();
            address = returns[--depth];
            break;
        }
    }
    return false;
}

std::unique_ptr<Gs> gs;

} // namespace

namespace detail {
void close_gs() noexcept
{
    gs.reset();
}
} // namespace detail

bool draw_gs_frame(std::uint32_t begin, std::uint32_t end, unsigned width, unsigned height,
                   DmaReader read, const void* context, GsFrameStats& stats) noexcept
{
    if (!wglGetCurrentContext() || !read || begin >= end || ((begin | end) & 15) ||
        !width || !height || width > 2048 || height > 2048) {
        return false;
    }
    glPushAttrib(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT | GL_ENABLE_BIT |
                 GL_SCISSOR_BIT | GL_TEXTURE_BIT | GL_LIGHTING_BIT | GL_TRANSFORM_BIT);
    glMatrixMode(GL_PROJECTION);
    glPushMatrix();
    glLoadIdentity();
    glOrtho(0, width, height, 0, 1, -1);
    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glLoadIdentity();
    glClearDepth(0);
    glClear(GL_DEPTH_BUFFER_BIT);
    stats = {};

    bool decoded = false;
    try {
        if (!gs) {
            gs = std::make_unique<Gs>();
        }
        if (gs->begin(width, height, stats)) {
            Vif vif(*gs);
            decoded = walk_dma(begin, end, read, context, vif);
        }
    } catch (...) {
        // A texture staging allocation failed. Leave GL state usable.
    }
    if (gs) gs->finish();
    glPopMatrix();
    glMatrixMode(GL_PROJECTION);
    glPopMatrix();
    glPopAttrib();
    return decoded;
}

} // namespace pc_hal
