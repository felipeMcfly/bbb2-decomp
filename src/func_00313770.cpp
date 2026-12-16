#include "ee_integer_types.hpp"

extern volatile uint32_t global_00340A6C;

extern "C" void func_00313770(uint32_t value)
{
    global_00340A6C = value;
}
