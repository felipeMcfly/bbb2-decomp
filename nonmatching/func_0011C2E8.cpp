#include "ee_integer_types.hpp"

extern "C"
{
void FUN_0011c2e8(uint32_t* param_1, uint32_t* param_2)
{
    uint32_t* buckets;
    uint32_t* bucket;

    if (param_2 != 0) {
        buckets = reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(param_1) + 0x4c);
        bucket = buckets + param_2[1];
        *param_2 = *bucket;
        *bucket = reinterpret_cast<uintptr_t>(param_2);
    }
}
}
