#include "ee_vu0_types.hpp"
#include "ee_integer_types.hpp"
#include "game_leaf_wave_slice_drafts.hpp"

extern "C" int32_t func_0012E8C0(void);
extern "C" void* func_001365B0(void*, uint64_t);
extern "C" void* func_00136610(void*, uint32_t);
extern "C" GameLeafPacket2D7730* func_001365E0(void*, uint32_t);

extern "C" void func_002D7730(void* destination, int16_t x, int16_t y,
                                int16_t width, int16_t height,
                                uint8_t channel0, uint8_t channel1,
                                uint8_t channel2, uint8_t channel3,
                                uint32_t color, uint8_t selector)
{
    uint64_t tag = static_cast<uint32_t>(func_0012E8C0()) | 0x130000000ULL;
    void* handle = func_001365B0(destination, tag);
    handle = func_00136610(handle, (static_cast<uint32_t>(selector) << 4) | 0x44);
    GameLeafPacket2D7730* packet = func_001365E0(handle, 0x30000);
    packet->header[0] = 0x8001;
    packet->header[1] = 0x44000000;
    packet->header[2] = 0x5D10;
    packet->header[3] = 0;
    packet->info_10 = 0x46;
    packet->channels_18[0] = channel0;
    packet->channels_18[1] = channel1;
    packet->channels_18[2] = channel2;
    packet->channels_18[3] = channel3;
    packet->scale_1C = 1.0f;
    packet->x0_20 = static_cast<int16_t>(x - 0x8000);
    packet->y0_22 = static_cast<int16_t>(y - 0x8000);
    packet->color_24 = color;
    packet->x1_28 = static_cast<int16_t>(x + width * 0x10 - 0x8000);
    packet->y1_2A = static_cast<int16_t>(y + height * 0x10 - 0x8000);
    packet->color_copy_2C = color;
    uint64_t nextTag = static_cast<uint32_t>(func_0012E8C0()) | 0x30000000ULL;
    func_001365B0(packet + 1, nextTag);
}
