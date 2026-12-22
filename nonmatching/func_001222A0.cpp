#include "ee_integer_types.hpp"

extern "C" void FUN_001218d0(uint64_t*, uint32_t*);

extern "C" int32_t FUN_001222a0(uint64_t value)
{
    uint32_t parts[8];
    uint64_t saved = value;
    int32_t result;
    FUN_001218d0(&saved, parts);
    if (parts[0] == 2 || parts[0] < 2) {
        return 0;
    }
    if (parts[0] != 4) {
        int32_t exponent = static_cast<int32_t>(parts[2]);
        if (exponent < 0) {
            return 0;
        }
        if (exponent < 0x1f) {
            uint64_t significand = *reinterpret_cast<uint64_t*>(parts + 4);
            result = static_cast<int32_t>(significand >> (0x3c - exponent));
            return parts[1] == 0 ? result : -result;
        }
    }
    return parts[1] == 0 ? 0x7fffffff : static_cast<int32_t>(0x80000000U);
}
