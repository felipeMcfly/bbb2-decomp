#include "ee_leaf_types.hpp"

extern "C" { extern volatile uint8_t global_00340974; }

extern "C" void func_002494A0(uint8_t value)
{
    global_00340974 = value;
}
