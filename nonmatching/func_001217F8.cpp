#include "ee_integer_types.hpp"

extern "C"
{
uint64_t FUN_001217f8(uint32_t* param_1)
{
    uint32_t kind = param_1[0];
    uint64_t significand = *reinterpret_cast<uint64_t*>(param_1 + 4);
    uint64_t exponent = 0;
    uint64_t fraction;

    if (kind < 2) {
        exponent = 0x7ff;
        fraction = significand | 0x8000000000000ULL;
    } else if (kind == 4) {
        exponent = 0x7ff;
        fraction = 0;
    } else if (kind == 2) {
        fraction = 0;
    } else if (significand == 0) {
        fraction = 0;
    } else {
        int32_t source_exponent = static_cast<int32_t>(param_1[2]);
        if (source_exponent < -0x3fe) {
            fraction = 0;
        } else if (source_exponent < 0x400) {
            exponent = static_cast<uint32_t>(source_exponent + 0x3ff);
            fraction = significand >> 8;
        } else {
            exponent = 0x7ff;
            fraction = 0;
        }
    }

    return (fraction & 0xfffffffffffffULL) | ((exponent & 0x7ffULL) << 0x34) |
           (static_cast<uint64_t>(static_cast<int32_t>(param_1[1])) << 0x3f);
}
}
