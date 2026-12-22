#include "ee_integer_types.hpp"
#include "pc_runtime_memory.hpp"

extern "C" int32_t func_00125E70(ee_address_t object)
{
    int32_t total = 0;
    ee_address_t node = *bleach::pc::ee_data_pointer<ee_address_t>(object + 0x0Cu);

    while (node != 0)
    {
        total += *bleach::pc::ee_data_pointer<int32_t>(node + 0x10u);
        node = *bleach::pc::ee_data_pointer<ee_address_t>(node + 0x0Cu);
    }

    return total;
}
