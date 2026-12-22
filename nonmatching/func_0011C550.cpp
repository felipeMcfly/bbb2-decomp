#include "ee_integer_types.hpp"

extern "C" int32_t FUN_0011c550(uint32_t value)
{
    int32_t count = 0;

    if ((value & 0xffff0000U) == 0) {
        count = 16;
        value <<= 16;
    }
    if ((value & 0xff000000U) == 0) {
        count += 8;
        value <<= 8;
    }
    if ((value & 0xf0000000U) == 0) {
        count += 4;
        value <<= 4;
    }
    if ((value & 0xc0000000U) == 0) {
        count += 2;
        value <<= 2;
    }

    if ((value & 0x80000000U) != 0) {
        return count;
    }
    if ((value & 0x40000000U) != 0) {
        return count + 1;
    }
    return 32;
}
