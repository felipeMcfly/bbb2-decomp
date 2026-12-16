#include "ee_vu0_types.hpp"

extern uint8_t global_00333A50[];

extern "C" void func_002DE070(uint8_t value, uint32_t index)
{
    global_00333A50[index & 0xFFu] = value;
}
