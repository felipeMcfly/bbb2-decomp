#include "ee_integer_types.hpp"
#include "pc_native_primitives.hpp"

extern "C" {
uint32_t func_00135DD0(void);
int32_t func_0012E8C0(void);
#ifndef _WIN64
uint16_t func_0012E890(void);
#endif
#ifndef _WIN64
int32_t func_0012E880(void);
#endif
void* func_001365B0(void*, uint32_t);
void* func_00136610(void*, uint32_t);
uint32_t* func_001365E0(void*, uint32_t);
void func_00135D90(void*);
}

extern "C" void* func_002F9300(const uint8_t* rgba)
{
    void* stream = reinterpret_cast<void*>(func_00135DD0());
    void* allocated = func_001365B0(stream, static_cast<uint32_t>(func_0012E8C0()) | 0x30000000u);
    allocated = func_00136610(allocated, 0x84);
    uint32_t* const header = func_001365E0(allocated, 0x30000);
    int32_t width = func_0012E890();
    int32_t height = func_0012E880();
    if (width < 0) width += 0x3F;
    if (height < 0) height += 0x1F;
    header[0] = (width >> 6) * (height >> 5) + 0x8000;
    header[1] = 0x44000000;
    header[2] = 0x5D10;
    header[3] = 0;
    uint32_t* packet = header + 4;
    int32_t x = func_0012E890();
    if (x < 0) ++x;
    int32_t left = -(x >> 1);
    int32_t right = func_0012E890();
    if (right < 0) ++right;
    if (left < (right >> 1)) {
        int32_t screen_x = (x >> 1) * -0x10 + 0x8000;
        do {
            int32_t y = func_0012E880();
            if (y < 0) ++y;
            int32_t top = -(y >> 1);
            int32_t bottom = func_0012E880();
            if (bottom < 0) ++bottom;
            if (top < (bottom >> 1)) {
                int32_t screen_y = (y >> 1) * -0x10;
                int32_t v = screen_y + 0x8000;
                do {
                    packet[0] = 0x46;
                    packet[1] = 0;
                    top += 0x20;
                    const int16_t u = static_cast<int16_t>(screen_y);
                    screen_y += 0x200;
                    reinterpret_cast<uint8_t*>(packet)[8] = rgba[0];
                    reinterpret_cast<uint8_t*>(packet)[9] = rgba[1];
                    reinterpret_cast<uint8_t*>(packet)[10] = rgba[2];
                    reinterpret_cast<uint8_t*>(packet)[11] = rgba[3];
                    packet[3] = 0;
                    *reinterpret_cast<int16_t*>(packet + 4) = static_cast<int16_t>(screen_x);
                    *reinterpret_cast<int16_t*>(reinterpret_cast<uint8_t*>(packet) + 0x12) = static_cast<int16_t>(v);
                    packet[5] = 0;
                    v += 0x200;
                    *reinterpret_cast<int16_t*>(packet + 6) = static_cast<int16_t>((left + 0x40) * 0x10 - 0x8000);
                    *reinterpret_cast<int16_t*>(reinterpret_cast<uint8_t*>(packet) + 0x1A) = static_cast<int16_t>(u - 0x7E00);
                    packet[7] = 0;
                    packet += 8;
                    bottom = func_0012E880();
                    if (bottom < 0) ++bottom;
                } while (top < (bottom >> 1));
            }
            screen_x += 0x400;
            left += 0x40;
            right = func_0012E890();
            if (right < 0) ++right;
        } while (left < (right >> 1));
    }
    allocated = func_001365E0(packet, 0x517FD);
    allocated = func_001365B0(allocated, static_cast<uint32_t>(func_0012E8C0()) | 0x30000000u);
    func_00135D90(allocated);
    return allocated;
}
