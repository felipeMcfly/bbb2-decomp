#include "ee_vu0_types.hpp"

extern "C" float func_003137A0(int64_t value)
{
    uint32_t bits = static_cast<uint32_t>(value);
    float high;
    float low;

    if (value < 0)
        bits = 0u - bits;

    high = static_cast<float>(static_cast<int32_t>(bits) >> 16);
    low = static_cast<float>(bits & 0xFFFFu) / 65536.0f;
    return value < 0 ? -(high + low) : high + low;
}
