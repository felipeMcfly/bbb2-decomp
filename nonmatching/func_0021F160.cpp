#include "ee_integer_types.hpp"

extern "C" uint32_t func_0013F9F0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t func_0021F160(uint32_t*, uint32_t, uint32_t, uint32_t, uint32_t);

extern "C" uint32_t func_0021F160(uint32_t* words, uint32_t p1, uint32_t p2, uint32_t p3, uint32_t p4)
{
    uint32_t object = func_0013F9F0(0x00221040, 0x2A0, 0x240, 0x309, 2, 0);
    if (object != 0) {
        uint32_t* dst = reinterpret_cast<uint32_t*>(object);
        for (int i = 0; i < 8; ++i) {
            dst[i * 2] = words[i * 2];
            dst[i * 2 + 1] = words[i * 2 + 1];
        }
        dst[0x80 / 4] = p1;
        dst[0x84 / 4] = p2;
        dst[0x88 / 4] = p3;
        dst[0x8C / 4] = p4;
    }
    return object;
}
