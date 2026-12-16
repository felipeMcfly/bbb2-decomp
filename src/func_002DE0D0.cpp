#include "ee_integer_types.hpp"

extern "C" volatile uint32_t global_00333A58[];

extern "C" void func_002DE0D0(uint32_t value)
{
    global_00333A58[0] = value;
}
