#include "ee_integer_types.hpp"

extern "C" float func_00256D00(int16_t value)
{
    value = static_cast<int16_t>(static_cast<uint16_t>(value));
    if (value == 0x2600)
        return 35.0f;
    if (value == 0x0700)
        return 28.0f;
    if (value == 0x0300)
        return 25.0f;
    return 20.0f;
}
