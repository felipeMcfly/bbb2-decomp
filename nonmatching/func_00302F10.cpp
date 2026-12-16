#include "ee_integer_types.hpp"

extern "C" int32_t func_00302F10(int32_t value, int32_t mode)
{
    if (value == 0) {
        return 0;
    }
    if (mode == 1) {
        return value + 0x14;
    }
    if (mode == 0) {
        return value;
    }
    return 0;
}
