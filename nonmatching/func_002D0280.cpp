#include "ee_integer_types.hpp"

extern "C" void func_0013F530();

extern "C" int32_t func_002D0280(int16_t* counter)
{
    int16_t value = *counter;
    *counter = static_cast<int16_t>(value + 1);

    if (value >= 0x3C)
    {
        func_0013F530();
        return 0;
    }

    return 0;
}
