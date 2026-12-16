#include "ee_integer_types.hpp"

extern "C" volatile uint8_t global_00389EA3[];

extern "C" void func_002C7C40(uint8_t value)
{
    global_00389EA3[0] = value;
}
