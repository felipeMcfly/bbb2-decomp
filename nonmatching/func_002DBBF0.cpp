#include "ee_vu0_types.hpp"
#include "pc_runtime_memory.hpp"

extern uint32_t global_003409E8;
extern ee_address_t global_003409E0[];

extern "C" void* func_002DBBF0(void)
{
    const ee_address_t address = global_003409E0[global_003409E8];
    return address ? bleach::pc::ee_data_pointer<uint8_t>(address) : 0;
}
