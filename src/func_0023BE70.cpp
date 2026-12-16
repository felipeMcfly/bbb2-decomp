#include "ee_integer_types.hpp"

extern "C" uint8_t func_001A12D0(void);

extern "C" int32_t func_0023BE70(uint8_t value)
{
    return value <= func_001A12D0();
}
