#include "ee_integer_types.hpp"

extern "C" uint32_t func_0013F9F0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

extern "C" uint32_t func_0021FA00(uint32_t* words, uint32_t p1, uint32_t p2, uint32_t p3, uint32_t p4)
{
    uint32_t object = func_0013F9F0(0x002218E0, 0x260, 0x240, 0x309, 2, 0);
    if (object != 0) {
        uint32_t* dst = reinterpret_cast<uint32_t*>(object);
        for (int i = 0; i < 8; ++i) {
            dst[i * 2] = words[i * 2];
            dst[i * 2 + 1] = words[i * 2 + 1];
        }
        dst[0x40 / 4] = p1;
        dst[0x44 / 4] = p2;
        dst[0x48 / 4] = p3;
        dst[0x4C / 4] = p4;
    }
    return object;
}
