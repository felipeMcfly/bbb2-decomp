#include "ee_integer_types.hpp"

extern "C" void func_001E8530(uint32_t object)
{
    int32_t* words = reinterpret_cast<int32_t*>(object);
    words[0xB10 / 4] = (words[0xB10 / 4] + 1) % 0x14;
    int32_t empty = 0;
    for (int32_t i = 0; i < 0x14; ++i)
        if (words[0xB14 / 4 + i] == 0) ++empty;
    if (empty > 4) {
        int32_t index = words[0xB10 / 4] + 1;
        if (index >= 0x14) index = 0;
        int32_t scanned = 0;
        while (scanned < 0x14) {
            int32_t* slot = &words[0xB14 / 4 + index];
            if (*slot == 0) { *slot = 1; --empty; }
            if (empty <= 4) break;
            ++scanned;
            if (++index >= 0x14) index = 0;
        }
    }
}
