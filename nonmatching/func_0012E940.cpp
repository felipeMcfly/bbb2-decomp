#include "ee_runtime_memory_compat.hpp"

extern "C" void* func_0012E940(int32_t index)
{
    const ee_address_t address = 0x003207F0u + static_cast<uint32_t>(index) * 0x0Cu;
    return bleach::pc::ee_data_pointer<uint8_t>(address);
}
