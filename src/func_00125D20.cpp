#include "ee_vu0_types.hpp"

extern volatile uint32_t global_0034061C;
extern volatile uint32_t global_00340620;
extern volatile uint32_t global_00340624;

extern "C" void func_00125D20(void)
{
    uint32_t value = global_0034061C;
    uint32_t difference = global_00340620 - value;
    global_00340620 = value;
    global_00340624 = difference;
}
