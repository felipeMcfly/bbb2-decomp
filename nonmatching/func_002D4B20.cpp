// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002D4B20-0x002D4B6B; not independently validated.
#include "ee_integer_types.hpp"

extern "C" uint32_t* func_0013F9F0(uint32_t entry, uint32_t stack_size,
                                  uint32_t priority, uint32_t attribute,
                                  uint32_t option, uint32_t wakeup_count);

extern "C" void func_002D4B20(uint32_t value)
{
    uint32_t* object = func_0013F9F0(0x002D4AA0u, 0x18u, 0x100u,
                                    0x201u, 2u, 6u);
    if (object != 0)
    {
        object[0x14u / 4u] = value;
    }
}
