#include "ee_integer_types.hpp"
#include "game_state_389d70.hpp"

extern "C" volatile uint8_t global_00389EA2[];
extern "C" uint32_t func_0024C610(void);
extern "C" uint32_t func_0024C010(void);

// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002C7AE0-0x002C7B8F; boundary remains provisional.
extern "C" int32_t func_002C7AE0(void)
{
    if (func_0024C610() == 0)
        return 0;

    const uint32_t flags = global_00389D70[0];
    if ((flags & 0x00004000u) != 0)
        return 6;
    if ((flags & 0x00020000u) != 0 || (flags & 0x00080000u) != 0 ||
        (flags & 0x00100000u) != 0 || (flags & 0x00200000u) != 0 ||
        (flags & 0x00400000u) != 0)
        return 3;
    if ((flags & 0x20000000u) != 0)
        return global_00389EA2[0];
    return func_0024C010();
}