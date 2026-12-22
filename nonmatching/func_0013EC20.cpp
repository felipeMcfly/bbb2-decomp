#include "ee_integer_types.hpp"
#include "ee_runtime_memory_compat.hpp"

extern "C" BLEACH_EE_GLOBAL(ee_address_t, 00340824);

extern "C" int32_t func_0013EC20(uint16_t tag, uint16_t mask)
{
    int32_t count = 0;
    ee_address_t node = *bleach::pc::ee_data_pointer<ee_address_t>(global_00340824 + 0x14u);

    while (node != 0)
    {
        if (*bleach::pc::ee_data_pointer<uint16_t>(node + 0x12u) == 0)
        {
            const ee_address_t task = *bleach::pc::ee_data_pointer<ee_address_t>(node + 0x0Cu);
            if ((*bleach::pc::ee_data_pointer<uint16_t>(task + 0x12u) & mask) == tag)
                ++count;
        }
        node = *bleach::pc::ee_data_pointer<ee_address_t>(node + 4u);
    }
    return count;
}
