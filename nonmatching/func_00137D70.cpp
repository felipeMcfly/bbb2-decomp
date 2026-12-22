#include "ee_integer_types.hpp"
#include "ee_runtime_memory_compat.hpp"

extern "C" BLEACH_EE_GLOBAL(ee_address_t, 00340774);
extern "C" uint32_t func_00138900(const uint32_t* resource);

extern "C" uint32_t func_00137D70(uint32_t key)
{
    ee_address_t entry;
    const uint32_t resource_id = key >> 16;

    if (key == 0)
        return 0;

    entry = global_00340774;
    while (entry != 0)
    {
        if (*bleach::pc::ee_data_pointer<uint16_t>(entry + 0x0Eu) == resource_id)
        {
            int16_t* const state = bleach::pc::ee_data_pointer<int16_t>(entry + 0x0Cu);
            const ee_address_t table =
                *bleach::pc::ee_data_pointer<ee_address_t>(entry + 8u);

            if (*state == 2)
                return 0;
            if (*state != 0)
            {
                if (func_00138900(bleach::pc::ee_data_pointer<uint32_t>(entry + 0x18u)) != 0)
                    return 0;
                *state = 0;
            }

            return table + *bleach::pc::ee_data_pointer<uint32_t>(
                table + ((key & 0xFFFFu) << 4) + 8u);
        }
        entry = *bleach::pc::ee_data_pointer<ee_address_t>(entry);
    }

    return 0;
}
