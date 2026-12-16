#include "ee_integer_types.hpp"

extern "C" volatile uint16_t global_00340A20;
extern "C" volatile uint16_t global_00340A24;

extern "C" uint32_t func_002EA360(void)
{
    uint16_t state = global_00340A20;
    uint16_t mode = global_00340A24;

    if (state != 0 || (mode != 0 && mode != 0x8000)) {
        return 1;
    }
    return 0;
}