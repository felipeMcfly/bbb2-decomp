#include "ee_leaf_types.hpp"

extern "C" { extern volatile uint8_t global_00340970; }

extern "C" void func_00249130(uint8_t value)
{
    if (value < 5)
        global_00340970 = value;
}
