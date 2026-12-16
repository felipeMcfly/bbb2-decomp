#include "ee_integer_types.hpp"

extern "C" int32_t func_001095E0(const uint32_t* parameters);
extern "C" volatile uint32_t global_00340A30;

extern "C" void func_002EAC00(void)
{
    uint32_t parameters[3];
    parameters[1] = 1u;
    parameters[2] = 1u;
    global_00340A30 = static_cast<uint32_t>(func_001095E0(parameters));
}
