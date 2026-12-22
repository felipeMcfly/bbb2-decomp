#include "ee_integer_types.hpp"
#include "pc_runtime_memory.hpp"

extern "C" BLEACH_EE_GLOBAL(ee_address_t, 00340834);
extern "C" uint32_t func_00137D70(uint32_t bytes);
extern "C" int32_t func_00148FA0(ee_address_t archive);
extern "C" void* func_00125CB0(uint32_t size);
extern "C" uint32_t* func_001488B0(uint32_t* object, ee_address_t archive);

extern "C" void func_001491A0(void)
{
    if (global_00340834 == 0)
    {
        const ee_address_t archive = func_00137D70(0x10000u);
        if (!archive)
            return;

        const int32_t size = func_00148FA0(archive);
        if (size <= 0)
            return;

        uint32_t* const object = static_cast<uint32_t*>(func_00125CB0(static_cast<uint32_t>(size)));
        if (object)
            global_00340834 = bleach::pc::ee_address(func_001488B0(object, archive));
    }
}
