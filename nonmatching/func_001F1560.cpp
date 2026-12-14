#include "ee_integer_types.hpp"

extern "C" uint32_t func_0013F9F0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

extern "C" uint32_t func_001F1560(uint32_t* words, uint32_t p1, uint32_t p2, uint32_t p3, int32_t p4, int32_t p5)
{
    uint32_t object = func_0013F9F0(0x001F13E0, 0x2A0, 0x240, 0x309, 2, 0);
    if (object == 0) return 0;
    uint32_t* dst = reinterpret_cast<uint32_t*>(object);
    for (int i = 0; i < 8; ++i) {
        dst[i * 2] = words[i * 2];
        dst[i * 2 + 1] = words[i * 2 + 1];
    }
    dst[0x80 / 4] = dst[0x30 / 4];
    dst[0x84 / 4] = dst[0x34 / 4];
    dst[0x88 / 4] = dst[0x38 / 4];
    dst[0x8C / 4] = dst[0x3C / 4];
    dst[0x60 / 4] = p1;
    dst[0x64 / 4] = p2;
    dst[0x68 / 4] = p3;
    dst[0x6C / 4] = static_cast<uint32_t>(p4);
    dst[0x70 / 4] = p5 > 0 ? static_cast<uint32_t>(p5) : 1;
    return object;
}
