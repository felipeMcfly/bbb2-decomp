#include "ee_integer_types.hpp"

extern "C" {
extern volatile int16_t global_00340940;
extern const uint32_t global_0032EA94[][0x80 / sizeof(uint32_t)];
}

extern "C" uint32_t func_002482D0()
{
    return global_0032EA94[global_00340940][0];
}
