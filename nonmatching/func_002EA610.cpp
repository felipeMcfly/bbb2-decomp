#include "ee_integer_types.hpp"

extern volatile uint8_t global_00340A18;
extern volatile uint16_t global_00340A24;

extern "C" bool func_002EA610(void)
{
    return global_00340A18 != 0 || global_00340A24 != 0;
}
