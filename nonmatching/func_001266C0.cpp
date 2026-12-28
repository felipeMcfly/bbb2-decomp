#include "ee_vu0_types.hpp"
#include "pc_native_primitives.hpp"

extern "C" int32_t func_00135DD0(int32_t);
extern "C" uint32_t* func_00136640(uint32_t*);
extern "C" uint32_t* func_00136580(uint32_t*, uint64_t);
extern "C" uint32_t* func_001365B0(uint32_t*, uint64_t);
extern "C" uint32_t* func_00136610(uint32_t*, uint32_t);
extern "C" uint32_t* func_001365E0(uint32_t*, uint32_t);
extern "C" uint32_t* func_00135F20(uint32_t*, uint64_t, uint32_t, uint64_t, uint32_t);
extern "C" uint32_t* func_001366A0(uint32_t*, uint64_t);
extern "C" uint32_t* func_00136670(uint32_t*, uint64_t);
#ifndef _WIN64
extern "C" uint16_t func_0012E890(void);
#endif
extern "C" int32_t func_0012E8C0();
extern "C" int32_t func_0012E8E0();
#ifndef _WIN64
extern "C" int32_t func_0012E880();
#endif
extern "C" void func_00135D90(uint32_t*);

extern "C" uint32_t* func_001266C0(uint32_t* cursor_start)
{
    uint32_t* command = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(
        func_00135DD0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(cursor_start)))));
    command = func_00136640(command);
    int32_t width = func_0012E890();
    int32_t rounded_width = width + 0x3f;
    if (rounded_width < 0)
        rounded_width = width + 0x7e;
    int32_t height = func_0012E8C0();
    command = func_00136580(command, static_cast<uint32_t>(height) |
        (static_cast<uint64_t>(rounded_width >> 6) << 16));
    int32_t offset = func_0012E8E0();
    command = func_001365B0(command, static_cast<uint32_t>(offset) | 0x130000000ULL);
    command = func_00136610(command, 0x44);
    command = func_001365E0(command, 0x31003);

    width = func_0012E890();
    rounded_width = width + 0x3f;
    if (rounded_width < 0)
        rounded_width = width + 0x7e;
    int32_t x = func_0012E8E0();
    int32_t rows = func_0012E890();
    int32_t columns = func_0012E880();
    command = func_00135F20(command,
        (static_cast<uint64_t>(rounded_width >> 6) << 14) |
        (static_cast<uint32_t>(x) << 5) | 0x2a8000000ULL,
        0,
        (static_cast<uint64_t>(static_cast<uint32_t>(rows - 1)) << 14) | 10ULL |
        (static_cast<uint64_t>(static_cast<uint32_t>(columns - 1)) << 34), 0);

    int32_t center_x = func_0012E890();
    int32_t center_y = func_0012E880();
    command = func_001366A0(command,
        static_cast<uint32_t>((center_x >> 1) * -0x10 + 0x8000) |
        (static_cast<uint64_t>(static_cast<uint32_t>((center_y >> 1) * -0x10 + 0x8000)) << 32));
    int32_t end_x = func_0012E890();
    int32_t end_y = func_0012E880();
    uint32_t* output = func_00136670(command,
        static_cast<uint32_t>(end_x - 1) |
        (static_cast<uint64_t>(static_cast<uint32_t>(end_y - 1)) << 48));
    int32_t screen_width = func_0012E890();
    int32_t screen_height = func_0012E880();
    int32_t rounded_screen_width = screen_width;
    int32_t rounded_screen_height = screen_height;
    if (screen_width < 0) rounded_screen_width += 0x3f;
    if (screen_height < 0) rounded_screen_height += 0x1f;

    uint32_t* vertex = output + 4;
    int16_t v = 0;
    output[0] = (rounded_screen_width >> 6) * (rounded_screen_height >> 5) + 0x8000;
    output[1] = 0x64000000;
    output[2] = 0x0053d310;
    output[3] = 0;
    int32_t y = func_0012E880();
    int32_t y2 = y;
    if (y < 0) ++y2;
    int32_t row = -(y2 >> 1);
    int32_t y_end = func_0012E880();
    int32_t y_end_adjusted = y_end;
    if (y_end < 0) ++y_end_adjusted;
    if (row < (y_end_adjusted >> 1)) {
        int16_t tex_y = 0;
        int32_t base_y = (y2 >> 1) * -0x10 + 0x8000;
        do {
            int16_t tex_u = 0;
            int16_t pixel_x = 0;
            int32_t left = func_0012E890();
            int32_t left_adjusted = left;
            if (left < 0) ++left_adjusted;
            int32_t column = -(left_adjusted >> 1);
            int32_t right = func_0012E890();
            int32_t right_adjusted = right;
            if (right < 0) ++right_adjusted;
            if (column < (right_adjusted >> 1)) {
                int32_t tex_x = (left_adjusted >> 1) * -0x10;
                int16_t x_coord = static_cast<int16_t>(tex_x + 0x8000);
                do {
                    vertex[0] = 0x156;
                    vertex[1] = 0;
                    reinterpret_cast<uint8_t*>(vertex)[8] = 0x80;
                    pixel_x = static_cast<int16_t>(pixel_x + 0x40);
                    reinterpret_cast<uint8_t*>(vertex)[9] = 0x80;
                    reinterpret_cast<uint8_t*>(vertex)[10] = 0x80;
                    reinterpret_cast<uint8_t*>(vertex)[11] = 0x80;
                    vertex[3] = 0x3f800000;
                    column += 0x40;
                    int16_t current_tex_x = static_cast<int16_t>(tex_x);
                    *reinterpret_cast<int16_t*>(vertex + 4) = tex_u;
                    *reinterpret_cast<int16_t*>(reinterpret_cast<uint8_t*>(vertex) + 0x12) = tex_y;
                    tex_u = static_cast<int16_t>(tex_u + 0x400);
                    *reinterpret_cast<int16_t*>(vertex + 8) = static_cast<int16_t>(pixel_x * 0x10);
                    tex_x += 0x400;
                    *reinterpret_cast<int16_t*>(reinterpret_cast<uint8_t*>(vertex) + 0x22) = static_cast<int16_t>((v + 0x20) * 0x10);
                    *reinterpret_cast<int16_t*>(vertex + 6) = x_coord;
                    x_coord = static_cast<int16_t>(x_coord + 0x400);
                    *reinterpret_cast<int16_t*>(reinterpret_cast<uint8_t*>(vertex) + 0x1a) = static_cast<int16_t>(base_y);
                    vertex[7] = 0xfffa;
                    *reinterpret_cast<int16_t*>(vertex + 10) = static_cast<int16_t>(current_tex_x - 0x7c00);
                    *reinterpret_cast<int16_t*>(reinterpret_cast<uint8_t*>(vertex) + 0x2a) = static_cast<int16_t>((row + 0x20) * 0x10 - 0x8000);
                    vertex[11] = 0xfffa;
                    vertex += 12;
                    int32_t next_right = func_0012E890();
                    int32_t adjusted = next_right;
                    if (next_right < 0) ++adjusted;
                    if (column >= (adjusted >> 1)) break;
                } while (true);
            }
            tex_y = static_cast<int16_t>(tex_y + 0x200);
            v = static_cast<int16_t>(v + 0x20);
            base_y += 0x200;
            row += 0x20;
            int32_t next_bottom = func_0012E880();
            int32_t adjusted_bottom = next_bottom;
            if (next_bottom < 0) ++adjusted_bottom;
            if (row >= (adjusted_bottom >> 1)) break;
        } while (true);
    }
    func_00135D90(vertex);
    return vertex;
}
