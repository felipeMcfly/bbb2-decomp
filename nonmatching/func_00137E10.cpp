#include "ee_integer_types.hpp"
#include "pc_runtime_memory.hpp"

extern "C" BLEACH_EE_GLOBAL(ee_address_t, 00340774);
extern "C" uint32_t func_00138900(const uint32_t* resource);

extern "C" uint32_t func_00137E10(uint32_t key)
{
    ee_address_t entry;
    const uint32_t resource_id = key >> 16;

    if (key == 0)
    {
        return 1;
    }

    entry = global_00340774;
    while (entry != 0)
    {
        uint16_t* const id = bleach::pc::ee_data_pointer<uint16_t>(entry + 0x0Eu);
        if (*id == resource_id)
        {
            int16_t* const state = bleach::pc::ee_data_pointer<int16_t>(entry + 0x0Cu);
            if (*state == 2)
            {
                return 0;
            }
            if (*state != 0)
            {
                if (func_00138900(bleach::pc::ee_data_pointer<uint32_t>(entry + 0x18u)) != 0)
                {
                    return 0;
                }
                *state = 0;
            }
            return 1;
        }
        entry = *bleach::pc::ee_data_pointer<ee_address_t>(entry);
    }

    return 0;
}
