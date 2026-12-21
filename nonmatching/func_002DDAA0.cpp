// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002DDAA0-0x002DDAF3; not independently validated.
#include "ee_integer_types.hpp"

// The EE uses absolute addressing for this state.
// An incomplete array keeps its symbol out of CodeWarrior small data.
extern "C" volatile uint32_t global_00333A40[];
extern "C" uint32_t func_0013F9F0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

extern "C" void func_002DDAA0(void)
{
    if (global_00333A40[0] == 0)
    {
        uint32_t resource = func_0013F9F0(0x002DDC50u, 4u, 0x1000u, 0x1000u, 0u, 0u);
        if (resource != 0)
        {
            global_00333A40[0] = resource;
        }
    }
}
