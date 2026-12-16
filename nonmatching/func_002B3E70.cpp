// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002B3E70-0x002B3EC7; canonical boundary validation is pending.
#include "ee_integer_types.hpp"

extern "C" uint32_t func_0027C1A0(void* object);
extern "C" void func_0013F530(void);

extern "C" uint32_t func_002B3E70(uint8_t* object)
{
    uint16_t* const countdown = reinterpret_cast<uint16_t*>(object + 0x1D0);
    const uint16_t previous = *countdown;
    *countdown = static_cast<uint16_t>(previous - 1);

    if (previous == 0 || func_0027C1A0(object + 0x10) != 0)
        func_0013F530();
    return 0;
}
