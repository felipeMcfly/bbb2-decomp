// Provisional C++98 reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002D0D90-0x002D0DC7; not independently validated.
#include "ee_integer_types.hpp"

extern "C" uint32_t func_00125B50(uint32_t value);

extern "C" void func_002D0D90(uint32_t* object)
{
    object[5] = func_00125B50(object[5]);
    object[4] = func_00125B50(object[4]);
}