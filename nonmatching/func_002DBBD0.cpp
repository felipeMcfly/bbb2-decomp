#include "ee_vu0_types.hpp"

extern uint32_t global_003409E8;
extern void* global_003409E0[];

extern "C" void func_002DBBD0(void* value)
{
    global_003409E0[global_003409E8] = value;
}
