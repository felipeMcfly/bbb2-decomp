#include "ee_vu0_types.hpp"

extern "C" int32_t func_00125378(uint64_t);
extern "C" uint64_t func_0012E9D0(uint64_t*, uint64_t, uint32_t);
extern "C" uint64_t func_0012E970(uint64_t);
extern "C" uint64_t func_00135DD0(uint64_t);
extern "C" uint64_t func_00136610(uint64_t, int32_t);
extern "C" uint64_t* func_001365E0(uint64_t, uint32_t);
extern "C" uint64_t* func_00125388(uint64_t, uint16_t);
extern "C" void func_00135D90(uint64_t*);

extern "C" uint64_t* func_00308F00(uint64_t* output, int32_t x, int32_t y,
                                      uint64_t texture, uint16_t* texture_info,
                                      float* rect, uint32_t scale,
                                      uint8_t flag_0, uint8_t flag_1,
                                      uint8_t flag_2, int32_t numerator,
                                      int32_t denominator)
{
    if (static_cast<int32_t>(texture_info[0]) > func_00125378(texture) - 1) {
        return output;
    }

    uint64_t image = func_00135DD0(func_0012E970(func_0012E9D0(output, texture, texture_info[0])));
    if (static_cast<int8_t>(texture_info[14]) == 2) {
        image = func_00136610(image, 0x42);
    } else if (static_cast<int8_t>(texture_info[14]) == 1) {
        image = func_00136610(image, 0x48);
    } else {
        image = func_00136610(image, 0x44);
    }

    uint64_t* packet = func_001365E0(image, 0x317FD);
    uint64_t* source = func_00125388(texture, texture_info[0]);
    for (int32_t i = 0; i < 10; ++i) packet[i] = source[i];

    packet[2] = (static_cast<uint64_t>(texture_info[5]) << 0x18) |
                (static_cast<uint64_t>(texture_info[4]) << 4) | 10 |
                (static_cast<uint64_t>(static_cast<int32_t>(texture_info[4] + texture_info[6] - 1)) << 0x0E) |
                (static_cast<uint64_t>(static_cast<int32_t>(texture_info[5] + texture_info[7] - 1)) << 0x22);
    packet[6] = (packet[6] & 0x1E0) | 0x60;
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(packet) + 0x50) = 0x8001;
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(packet) + 0x54) = 0xA4000000;
    packet[11] = 0x52D2D210ULL;
    packet[12] = 0x52;
    packet[13] = flag_0;
    reinterpret_cast<uint8_t*>(packet)[0x69] = flag_1;
    reinterpret_cast<uint8_t*>(packet)[0x6A] = flag_2;

    int32_t scaled = denominator * static_cast<int32_t>(scale & 0xFF) * numerator;
    reinterpret_cast<uint8_t*>(packet)[0x6B] = static_cast<uint8_t>(scaled >= 0 ? scaled >> 14 : (scaled + 0x3FFF) >> 14);
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(packet) + 0x6C) = 0x3F800000;

    int32_t left = static_cast<int32_t>(texture_info[4]) * 16 + 8;
    int32_t top = static_cast<int32_t>(texture_info[5]) * 16 + 8;
    int32_t width = static_cast<int32_t>(texture_info[6]) * 16;
    int32_t height = static_cast<int32_t>(texture_info[7]) * 16;
    if ((texture_info[15] & 1) != 0) left -= 16;
    if ((texture_info[15] & 2) != 0) top -= 16;
    float tw = static_cast<float>((2 << ((packet[8] >> 0x1A) & 0xF)) << 3);
    float th = static_cast<float>((2 << ((packet[8] >> 0x1E) & 0xF)) << 3);
    float u0 = static_cast<float>(left) / tw;
    float v0 = static_cast<float>(top) / th;
    float u1 = static_cast<float>(left + width) / tw;
    float v1 = static_cast<float>(top + height) / th;
    for (int32_t i = 0; i < 8; ++i) rect[i] = rect[i] * 16.0f + ((i & 1) ? static_cast<float>(y + 0x8000) : static_cast<float>(x + 0x8000));

    uint8_t* bytes = reinterpret_cast<uint8_t*>(packet);
    *reinterpret_cast<float*>(bytes + 0x70) = u0; *reinterpret_cast<float*>(bytes + 0x74) = v0;
    *reinterpret_cast<float*>(bytes + 0x80) = u1; *reinterpret_cast<float*>(bytes + 0x84) = v0;
    *reinterpret_cast<float*>(bytes + 0x90) = u1; *reinterpret_cast<float*>(bytes + 0x94) = v1;
    *reinterpret_cast<float*>(bytes + 0xA0) = u0; *reinterpret_cast<float*>(bytes + 0xA4) = v1;
    for (int32_t i = 0; i < 8; ++i) {
        int32_t value = static_cast<int32_t>(rect[i]);
        *reinterpret_cast<uint16_t*>(bytes + 0x78 + (i / 2) * 0x10 + (i % 2) * 2) = static_cast<uint16_t>(value);
    }
    uint64_t* next = packet + 0x16;
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(packet) + 0xAC) = 0;
    func_00135D90(next);
    return next;
}
