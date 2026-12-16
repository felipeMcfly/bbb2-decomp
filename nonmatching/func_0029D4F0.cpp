// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x0029D4F0-0x0029D547; canonical boundary validation is pending.
#include "ee_integer_types.hpp"

extern "C" uint16_t func_0024C590(void);
extern "C" int32_t func_00285BE0(uint8_t* subobject, uint8_t* object);
extern "C" void func_0013F530(void);

extern "C" uint32_t func_0029D4F0(uint8_t* object)
{
    if (func_0024C590() == 0 && func_00285BE0(object + 8, object) != 0)
        func_0013F530();
    return 0;
}
