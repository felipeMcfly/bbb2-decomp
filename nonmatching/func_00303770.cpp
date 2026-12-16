#include "ee_vu0_types.hpp"

extern "C" int32_t func_00303770(int32_t value)
{
    if (value > 0x4F) {
        if (value < 0x51) {
            value += 1;
        } else {
            value += 2;
        }
    }
    return value;
}