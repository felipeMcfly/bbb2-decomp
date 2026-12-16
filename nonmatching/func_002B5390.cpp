// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002B5390-0x002B53E7; canonical boundary validation is pending.
#include "ee_integer_types.hpp"

extern "C" int32_t func_0013F380(void);
extern "C" void* func_0013F470(void);
extern "C" void func_002B4BF0(void* object);
extern "C" void func_0027DB90(void* object);
extern "C" void func_0027C1F0(void* object);

extern "C" void func_002B5390(uint8_t* object)
{
    if (func_0013F380() != 0) {
        func_002B4BF0(func_0013F470());
        func_0027DB90(object + 0x50);
        func_0027C1F0(object + 0xD0);
    }
}
