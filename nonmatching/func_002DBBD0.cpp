#include "ee_vu0_types.hpp"
#include "pc_runtime_memory.hpp"

extern uint32_t global_003409E8;
extern ee_address_t global_003409E0[];

extern "C" void func_002DBBD0(void* value)
{
    global_003409E0[global_003409E8] = bleach::pc::ee_address(value);
}
