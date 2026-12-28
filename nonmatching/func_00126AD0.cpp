#include "ee_vu0_types.hpp"
#include "pc_native_primitives.hpp"

extern "C" int32_t func_00135DD0(int32_t);
extern "C" uint64_t* func_00136640(uint64_t*);
extern "C" uint64_t* func_00135E90(uint64_t*, uint64_t);
extern "C" uint64_t* func_00135E10(uint64_t*, uint64_t);
extern "C" uint64_t* func_00135E40(uint64_t*, uint32_t, uint64_t);
extern "C" uint64_t* func_00135F20(uint64_t*, uint64_t, uint64_t, uint64_t, uint64_t);
#ifndef _WIN64
extern "C" uint16_t func_0012E890();
#endif
extern "C" uint32_t func_0012E8C0();
extern "C" uint32_t func_0012E8E0();
extern "C" uint32_t func_0012E8A0();
#ifndef _WIN64
extern "C" int32_t func_0012E880();
#endif
extern "C" uint32_t func_00135D90(uint32_t);

extern "C" uint32_t* func_00126AD0(uint32_t* cursor_start)
{
    const auto cursor_address = static_cast<int32_t>(reinterpret_cast<uintptr_t>(cursor_start));
    auto* packet = reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(func_00135DD0(cursor_address)));
    uint64_t* qwords = func_00136640(packet);
    qwords[0] = 0x4000000000008001ULL;
    qwords[1] = 0xeeeeULL;
    int32_t w0 = func_0012E890();
    int32_t base_x = func_0012E8E0();
    int32_t base_y = func_0012E8A0();
    int32_t h0 = func_0012E890();
    qwords[2] = (static_cast<uint64_t>(static_cast<uint32_t>((h0 + 0x3f) >> 6)) << 48) |
        (static_cast<uint64_t>(static_cast<uint32_t>((w0 + 0x3f) >> 6)) << 16) |
        static_cast<uint32_t>(base_x << 5) |
        (static_cast<uint64_t>(static_cast<uint32_t>(base_y << 5)) << 32);
    qwords[3] = 0x50;
    qwords[4] = 0;
    qwords[5] = 0x51;
    qwords[6] = static_cast<uint32_t>(func_0012E890()) |
        (static_cast<uint64_t>(static_cast<uint32_t>(func_0012E880())) << 32);
    qwords[7] = 0x52;
    qwords[8] = 2;
    qwords[9] = 0x53;

    int32_t width = func_0012E890();
    int32_t rounded_width = width + 0x3f;
    if (rounded_width < 0) rounded_width = width + 0x7e;
    int32_t height = func_0012E8C0();
    uint64_t* command = func_00135E90(qwords + 10,
        static_cast<uint32_t>(height) | (static_cast<uint64_t>(rounded_width >> 6) << 16));
    int32_t offset = func_0012E8E0();
    command = func_00135E10(command, static_cast<uint32_t>(offset) | 0x130000000ULL);
    command = func_00135E40(command, 0x31003, 0x44);
    width = func_0012E890();
    rounded_width = width + 0x3f;
    if (rounded_width < 0) rounded_width = width + 0x7e;
    base_x = func_0012E8E0();
    int32_t rows = func_0012E890();
    int32_t columns = func_0012E880();
    auto* output = reinterpret_cast<uint32_t*>(func_00135F20(command,
        (static_cast<uint64_t>(rounded_width >> 6) << 14) |
        (static_cast<uint32_t>(base_x) << 5) | 0x2a8000000ULL, 0,
        (static_cast<uint64_t>(static_cast<uint32_t>(rows - 1)) << 14) | 10ULL |
        (static_cast<uint64_t>(static_cast<uint32_t>(columns - 1)) << 34), 0));

    int32_t screen_width = func_0012E890();
    int32_t screen_height = func_0012E880();
    int32_t rounded_w = screen_width;
    int32_t rounded_h = screen_height;
    if (screen_width < 0) rounded_w += 0x3f;
    if (screen_height < 0) rounded_h += 0x1f;
    uint32_t* vertex = output + 4;
    int16_t v = 0;
    output[0] = (rounded_w >> 6) * (rounded_h >> 5) + 0x8000;
    output[1] = 0x64000000;
    output[2] = 0x0053d310;
    output[3] = 0;

    int32_t y = func_0012E880();
    int32_t adjusted_y = y;
    if (y < 0) ++adjusted_y;
    int32_t row = -(adjusted_y >> 1);
    int32_t y_end = func_0012E880();
    int32_t adjusted_end = y_end;
    if (y_end < 0) ++adjusted_end;
    if (row < (adjusted_end >> 1)) {
        int16_t tex_y = 0;
        int32_t base_y_pos = (adjusted_y >> 1) * -0x10 + 0x7ff0;
        do {
            int16_t tex_u = 0;
            int16_t pixel_x = 0;
            int32_t left = func_0012E890();
            int32_t adjusted_left = left;
            if (left < 0) ++adjusted_left;
            int32_t column = -(adjusted_left >> 1);
            int32_t right = func_0012E890();
            int32_t adjusted_right = right;
            if (right < 0) ++adjusted_right;
            if (column < (adjusted_right >> 1)) {
                int32_t tex_x = (adjusted_left >> 1) * -0x10;
                int16_t x_coord = static_cast<int16_t>(tex_x + 0x8000);
                do {
                    vertex[0] = 0x156;
                    vertex[1] = 0;
                    reinterpret_cast<uint8_t*>(vertex)[8] = 0x80;
                    pixel_x = static_cast<int16_t>(pixel_x + 0x40);
                    reinterpret_cast<uint8_t*>(vertex)[9] = 0x80;
                    reinterpret_cast<uint8_t*>(vertex)[10] = 0x80;
                    reinterpret_cast<uint8_t*>(vertex)[11] = 0x40;
                    vertex[3] = 0x3f800000;
                    int16_t current_tex_x = static_cast<int16_t>(tex_x);
                    *reinterpret_cast<int16_t*>(vertex + 4) = tex_u;
                    *reinterpret_cast<int16_t*>(reinterpret_cast<uint8_t*>(vertex) + 0x12) = tex_y;
                    tex_u = static_cast<int16_t>(tex_u + 0x400);
                    *reinterpret_cast<int16_t*>(vertex + 8) = static_cast<int16_t>(pixel_x * 0x10);
                    tex_x += 0x400;
                    column += 0x40;
                    *reinterpret_cast<int16_t*>(reinterpret_cast<uint8_t*>(vertex) + 0x22) = static_cast<int16_t>((v + 0x20) * 0x10);
                    *reinterpret_cast<int16_t*>(vertex + 6) = x_coord;
                    x_coord = static_cast<int16_t>(x_coord + 0x400);
                    *reinterpret_cast<int16_t*>(reinterpret_cast<uint8_t*>(vertex) + 0x1a) = static_cast<int16_t>(base_y_pos);
                    vertex[7] = 0xfffa;
                    *reinterpret_cast<int16_t*>(vertex + 10) = static_cast<int16_t>(current_tex_x - 0x7c00);
                    *reinterpret_cast<int16_t*>(reinterpret_cast<uint8_t*>(vertex) + 0x2a) = static_cast<int16_t>((row + 0x20) * 0x10 + 0x7ff0);
                    vertex[11] = 0xfffa;
                    vertex += 12;
                    int32_t next_right = func_0012E890();
                    int32_t next_adjusted = next_right;
                    if (next_right < 0) ++next_adjusted;
                    if (column >= (next_adjusted >> 1)) break;
                } while (true);
            }
            tex_y = static_cast<int16_t>(tex_y + 0x200);
            v = static_cast<int16_t>(v + 0x20);
            base_y_pos += 0x200;
            row += 0x20;
            int32_t next_bottom = func_0012E880();
            int32_t next_adjusted = next_bottom;
            if (next_bottom < 0) ++next_adjusted;
            if (row >= (next_adjusted >> 1)) break;
        } while (true);
    }
    func_00135D90(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(vertex)));
    return vertex;
}
