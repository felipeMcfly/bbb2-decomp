#include "ee_integer_types.hpp"
#include "pc_runtime_memory.hpp"

extern "C" BLEACH_EE_GLOBAL(ee_address_t, 00340774);
extern "C" void func_00138630(int16_t resource_id);

extern "C" void func_00138090(uint32_t key)
{
    ee_address_t entry;
    const uint32_t resource_id = key >> 16;

    if (key == 0)
    {
        return;
    }

    entry = global_00340774;
    while (entry != 0 &&
           *bleach::pc::ee_data_pointer<uint16_t>(entry + 0x0Eu) != resource_id)
    {
        entry = *bleach::pc::ee_data_pointer<ee_address_t>(entry);
    }

    if (entry == 0)
    {
        func_00138630(static_cast<int16_t>(resource_id));
    }
    else
    {
        ++*bleach::pc::ee_data_pointer<uint32_t>(entry + 0x10u);
    }
}
