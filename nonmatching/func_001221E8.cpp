#include "ee_integer_types.hpp"

extern "C" uint64_t FUN_001217f8(uint32_t*);

extern "C" uint64_t FUN_001221e8(uint64_t value)
{
    uint32_t result[8] = { 0 };
    uint64_t magnitude = value;
    int32_t sign = (static_cast<int64_t>(value) < 0) ? 1 : 0;

    result[0] = value == 0 ? 2 : 3;
    result[1] = static_cast<uint32_t>(sign);
    if (value != 0) {
        if (sign != 0) {
            if (value == 0xffffffff80000000ULL) {
                return 0xc1e0000000000000ULL;
            }
            magnitude = static_cast<uint32_t>(-static_cast<int32_t>(value));
        }
        result[2] = 0x3c;
        while (magnitude < 0x1000000000000000ULL) {
            magnitude <<= 1;
            --result[2];
        }
        *reinterpret_cast<uint64_t*>(result + 4) = magnitude;
    }
    return FUN_001217f8(result);
}
