#include "game_leaf_wave_slice_drafts.hpp"
#include "pc_native_primitives.hpp"

extern "C" uint32_t func_0012E8C0();
#ifndef _WIN64
extern "C" uint16_t func_0012E890(void);
#endif
extern "C" uint32_t func_0012E8E0();
extern "C" uint32_t func_001365B0(void* object, uint64_t flags);
extern "C" uint32_t func_00136610(uint32_t object, uint32_t value);
extern "C" uint32_t func_00136580(uint32_t object, uint64_t flags);
extern "C" void* func_001365E0(uint32_t object, uint32_t size);

extern "C" void func_002DD710(void* object, int16_t x, int16_t y, int16_t width, int16_t height, uint8_t mode, uint32_t color)
{
    uint32_t alignment = (uint32_t)func_0012E890();
    uint32_t rounded = alignment + 0x3F;
    if ((int32_t)rounded < 0) rounded += 0x3F;
    uint32_t pages = rounded >> 6;
    uint32_t flags = func_0012E8E0() | (pages << 16) | 0xFFFFFF00000000ULL;
    uint32_t handle = func_001365B0(object, ((uint64_t)func_0012E8C0()) | 0x0000000130000000ULL);
    handle = func_00136610(handle, 0x44);
    handle = func_00136580(handle, flags);
    GameLeafPacket2D7730* packet = (GameLeafPacket2D7730*)func_001365E0(handle, 0x50000);
    packet->header[0] = 0x8001;
    packet->header[1] = 0x44000000;
    packet->header[2] = 0x5D10;
    packet->header[3] = 0;
    packet->info_10 = 0x46;
    packet->channels_18[0] = 0;
    packet->channels_18[1] = 0;
    packet->channels_18[2] = 0;
    packet->channels_18[3] = mode;
    packet->scale_1C = 0.0f;
    packet->x0_20 = (int16_t)(x - 0x8000);
    packet->y0_22 = (int16_t)(y - 0x8000);
    packet->color_24 = color;
    packet->x1_28 = (int16_t)(x + width * 16 - 0x8000);
    packet->y1_2A = (int16_t)(y + height * 16 - 0x8000);
    packet->color_copy_2C = color;
    alignment = (uint32_t)func_0012E890();
    rounded = alignment + 0x3F;
    if ((int32_t)rounded < 0) rounded += 0x3F;
    pages = rounded >> 6;
    flags = func_0012E8E0() | (pages << 16);
    func_00136580((uint32_t)((uintptr_t)packet + 0x30), flags);
}
