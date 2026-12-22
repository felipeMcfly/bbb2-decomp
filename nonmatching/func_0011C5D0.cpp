#include "ee_integer_types.hpp"

extern "C" int32_t func_0011C5D0(uint32_t* value)
{
    uint32_t bits = *value;
    int32_t shift = 0;

    if ((bits & 7u) != 0) {
        if ((bits & 1u) != 0) {
            return 0;
        }
        if ((bits & 2u) == 0) {
            *value = bits >> 2;
            return 2;
        }
        *value = bits >> 1;
        return 1;
    }

    if ((bits & 0xFFFFu) == 0) {
        shift = 16;
        bits >>= 16;
    }
    if ((bits & 0xFFu) == 0) {
        shift += 8;
        bits >>= 8;
    }
    if ((bits & 0xFu) == 0) {
        shift += 4;
        bits >>= 4;
    }
    if ((bits & 3u) == 0) {
        shift += 2;
        bits >>= 2;
    }
    if ((bits & 1u) == 0) {
        if ((bits >> 1) == 0) {
            return 0x20;
        }
        *value = bits >> 1;
        return shift + 1;
    }
    *value = bits;
    return shift;
}
