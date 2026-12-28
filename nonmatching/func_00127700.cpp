#include "pc_runtime_memory.hpp"
#include "pc_native_primitives.hpp"
#include "ee_vu0_types.hpp"

extern "C" int32_t func_00135DD0(int32_t address);
extern "C" uint32_t* func_001365B0(uint32_t*, uint64_t);
extern "C" uint32_t* func_00136610(uint32_t*, uint32_t);
extern "C" uint32_t* func_001365E0(uint32_t*, uint32_t);
extern "C" uint32_t* func_00135F20(uint32_t*, uint64_t, uint32_t, uint64_t, uint32_t);
extern "C" uint32_t func_00135D90(uint32_t address);
extern "C" int32_t func_0012E8C0();
#ifndef _WIN64
extern "C" uint16_t func_0012E890(void);
#endif
extern "C" int32_t func_0012E900();
#ifndef _WIN64
extern "C" int32_t func_0012E880();
#endif

extern "C" BLEACH_EE_GLOBAL(volatile uint16_t, 00340690);
extern "C" BLEACH_EE_GLOBAL(volatile int16_t, 00340694);

extern "C" void* func_00127700(ee_address_t cursor)
{
    uint32_t* command = reinterpret_cast<uint32_t*>(
        static_cast<uintptr_t>(func_00135DD0(static_cast<int32_t>(cursor))));
    int32_t value = func_0012E8C0();
    command = func_001365B0(command, static_cast<uint32_t>(value) | 0x130000000ULL);
    command = func_00136610(command, 0x44);
    command = func_001365E0(command, 0x31003);

    int32_t width = func_0012E890();
    int32_t rounded_width = width + 0x3f;
    if (rounded_width < 0) rounded_width = width + 0x7e;
    int32_t x = func_0012E900();
    int32_t rows = func_0012E890();
    int32_t columns = func_0012E880();
    uint32_t* output = func_00135F20(command,
        (static_cast<uint64_t>(rounded_width >> 6) << 14) |
        (static_cast<uint32_t>(x) << 5) | 0x2a8000000ULL, 0,
        (static_cast<uint64_t>(static_cast<uint32_t>(rows - 1)) << 14) | 10ULL |
        (static_cast<uint64_t>(static_cast<uint32_t>(columns - 1)) << 34), 0);
    uint32_t* vertex = output;

    if (global_00340690 == 1) {
        vertex[0] = 0x8001; vertex[1] = 0x64000000; vertex[2] = 0x0053d310; vertex[3] = 0;
        vertex[4] = 0x156; vertex[5] = 0;
        reinterpret_cast<uint8_t*>(vertex)[24] = 0x80;
        reinterpret_cast<uint8_t*>(vertex)[25] = 0x80;
        reinterpret_cast<uint8_t*>(vertex)[26] = 0x80;
        reinterpret_cast<uint8_t*>(vertex)[27] = static_cast<uint8_t>(global_00340694 >> 4);
        vertex[7] = 0x3f800000;
        *reinterpret_cast<uint16_t*>(vertex + 8) = 0x180;
        *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(vertex) + 0x22) = 0x180;
        *reinterpret_cast<int16_t*>(vertex + 12) = static_cast<int16_t>((func_0012E890() - 0x18) * 0x10);
        *reinterpret_cast<int16_t*>(reinterpret_cast<uint8_t*>(vertex) + 0x32) = static_cast<int16_t>((func_0012E880() - 0x18) * 0x10);
        int32_t a = func_0012E890(); if (a < 0) ++a;
        *reinterpret_cast<int16_t*>(vertex + 10) = static_cast<int16_t>((a >> 1) * -0x10 - 0x8000);
        int32_t b = func_0012E880(); if (b < 0) ++b;
        *reinterpret_cast<int16_t*>(reinterpret_cast<uint8_t*>(vertex) + 0x2a) = static_cast<int16_t>((b >> 1) * -0x10 - 0x8000);
        vertex[11] = 0xfffa;
        int32_t c = func_0012E890(); if (c < 0) ++c;
        *reinterpret_cast<int16_t*>(vertex + 14) = static_cast<int16_t>((c >> 1) * 0x10 - 0x8000);
        int32_t d = func_0012E880(); if (d < 0) ++d;
        *reinterpret_cast<int16_t*>(reinterpret_cast<uint8_t*>(vertex) + 0x3a) = static_cast<int16_t>((d >> 1) * 0x10 - 0x8000);
        vertex[15] = 0xfffa;
        vertex += 16;
    } else if (global_00340690 == 0) {
        int32_t w = func_0012E890(); if (w < 0) w += 0x3f;
        int32_t h = func_0012E880(); if (h < 0) h += 0x1f;
        int16_t v = 0;
        vertex[0] = (w >> 6) * (h >> 5) + 0x8000;
        vertex[1] = 0x64000000;
        vertex[2] = 0x0053d310;
        vertex[3] = 0;
        int32_t y0 = func_0012E880(); if (y0 < 0) ++y0;
        int32_t row = -(y0 >> 1);
        int32_t y1 = func_0012E880(); if (y1 < 0) ++y1;
        if (row < (y1 >> 1)) {
            int16_t vpos = 0;
            int32_t ycoord = (y0 >> 1) * -0x10 + 0x8000;
            do {
                int16_t tex_u = 0;
                int16_t pixel_x = 0;
                int32_t x0 = func_0012E890(); if (x0 < 0) ++x0;
                int32_t col = -(x0 >> 1);
                int32_t x1 = func_0012E890(); if (x1 < 0) ++x1;
                if (col < (x1 >> 1)) {
                    int32_t xcoord = (x0 >> 1) * -0x10;
                    int16_t xbase = static_cast<int16_t>(xcoord + 0x8000);
                    do {
                        vertex[0] = 0x156; vertex[1] = 0;
                        reinterpret_cast<uint8_t*>(vertex)[8] = 0x80;
                        pixel_x = static_cast<int16_t>(pixel_x + 0x40);
                        reinterpret_cast<uint8_t*>(vertex)[9] = 0x80;
                        reinterpret_cast<uint8_t*>(vertex)[10] = 0x80;
                        reinterpret_cast<uint8_t*>(vertex)[11] = static_cast<uint8_t>(global_00340694 >> 4);
                        vertex[3] = 0x3f800000;
                        *reinterpret_cast<int16_t*>(vertex + 4) = tex_u;
                        *reinterpret_cast<int16_t*>(reinterpret_cast<uint8_t*>(vertex) + 0x12) = vpos;
                        tex_u = static_cast<int16_t>(tex_u + 0x400);
                        *reinterpret_cast<int16_t*>(vertex + 8) = static_cast<int16_t>(pixel_x * 0x10);
                        *reinterpret_cast<int16_t*>(reinterpret_cast<uint8_t*>(vertex) + 0x22) = static_cast<int16_t>((v + 0x20) * 0x10);
                        *reinterpret_cast<int16_t*>(vertex + 6) = xbase;
                        xbase = static_cast<int16_t>(xbase + 0x400);
                        *reinterpret_cast<int16_t*>(reinterpret_cast<uint8_t*>(vertex) + 0x1a) = static_cast<int16_t>(ycoord);
                        vertex[7] = 0xfffa;
                        *reinterpret_cast<int16_t*>(vertex + 10) = static_cast<int16_t>(xcoord - 0x7c00);
                        *reinterpret_cast<int16_t*>(reinterpret_cast<uint8_t*>(vertex) + 0x2a) = static_cast<int16_t>((row + 0x20) * 0x10 - 0x8000);
                        vertex[11] = 0xfffa;
                        vertex += 12;
                        xcoord += 0x400; col += 0x40;
                        int32_t xr = func_0012E890(); if (xr < 0) ++xr;
                        if (col >= (xr >> 1)) break;
                    } while (true);
                }
                vpos = static_cast<int16_t>(vpos + 0x200);
                v = static_cast<int16_t>(v + 0x20);
                row += 0x20; ycoord += 0x200;
                int32_t yr = func_0012E880(); if (yr < 0) ++yr;
                if (row >= (yr >> 1)) break;
            } while (true);
        }
    }
    uint32_t* tail = func_001365E0(vertex, 0x517fd);
    int32_t framebuffer = func_0012E8C0();
    tail = func_001365B0(tail, static_cast<uint32_t>(framebuffer) | 0x30000000ULL);
    func_00135D90(bleach::pc::ee_address(tail));
    return tail;
}
