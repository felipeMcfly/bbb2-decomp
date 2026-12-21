#include "ee_integer_types.hpp"
#include "ee_vu0_types.hpp"

extern "C" void* func_00135DD0();
extern "C" void* func_00136610(void* allocator, uint32_t size);
extern "C" void* func_001365E0(void* allocator, uint32_t size);
extern "C" const sceVu0FMATRIX* func_00125388(uint32_t first, uint32_t second);
extern "C" void func_00135D90(void* destination);

extern "C" uint64_t* func_003069D0(void* context, int16_t x, int16_t y,
                                    int16_t width, int16_t height,
                                    int32_t left, int32_t top, int32_t span_x,
                                    int32_t span_y, uint8_t color_r, uint8_t color_g,
                                    uint8_t color_b, uint8_t color_a,
                                    uint32_t source_a, uint32_t source_b)
{
    void* allocator = func_00135DD0();
    allocator = func_00136610(allocator, 0x44);
    uint8_t* packet = (uint8_t*)func_001365E0(allocator, 0x317FD);
    const sceVu0FMATRIX* matrix = func_00125388(source_a, source_b);
    int row;
    for (row = 0; row < 4; ++row) {
        int column;
        for (column = 0; column < 4; ++column) {
            ((sceVu0FMATRIX*)packet)[0][row][column] = (*matrix)[row][column];
        }
    }
    int column;
    for (column = 0; column < 4; ++column) {
        ((float*)packet)[16 + column] = ((const float*)matrix)[16 + column];
    }

    const int32_t right = left + span_x - 1;
    const int32_t bottom = top + span_y - 1;
    *(uint64_t*)(packet + 0x10) = ((uint64_t)(uint32_t)top << 0x18) |
        ((uint64_t)(uint32_t)left << 4) | 0x0A |
        ((uint64_t)(uint32_t)right << 0x0E) |
        ((uint64_t)(uint32_t)bottom << 0x22);
    *(uint64_t*)(packet + 0x30) &= 0x1E0;
    *(uint64_t*)(packet + 0x30) |= 0x60;
    *(uint32_t*)(packet + 0x50) = 0x8001;
    *(uint32_t*)(packet + 0x54) = 0x64000000;
    *(uint32_t*)(packet + 0x58) = 0x0053D310;
    *(uint32_t*)(packet + 0x5C) = 0;
    *(uint64_t*)(packet + 0x60) = 0x156;
    packet[0x68] = color_r;
    packet[0x69] = color_g;
    packet[0x6A] = color_b;
    packet[0x6B] = color_a;
    *(uint32_t*)(packet + 0x6C) = 0x3F800000;
    *(uint16_t*)(packet + 0x70) = (uint16_t)(left * 16 + 8);
    *(uint16_t*)(packet + 0x72) = (uint16_t)(top * 16 + 8);
    *(uint16_t*)(packet + 0x80) = (uint16_t)((left + span_x) * 16 + 8);
    *(uint16_t*)(packet + 0x82) = (uint16_t)((top + span_y) * 16 + 8);
    *(uint16_t*)(packet + 0x78) = (uint16_t)(x - 0x8000);
    *(uint16_t*)(packet + 0x7A) = (uint16_t)(y - 0x8000);
    *(uint32_t*)(packet + 0x7C) = 0x7FFFFFFF;
    *(uint16_t*)(packet + 0x88) = (uint16_t)(x + width * 16 - 0x8000);
    *(uint16_t*)(packet + 0x8A) = (uint16_t)(y + height * 16 - 0x8000);
    *(uint32_t*)(packet + 0x8C) = 0x7FFFFFFF;
    func_00135D90(packet + 0x90);
    return (uint64_t*)(packet + 0x90);
}
