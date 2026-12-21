// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002C7FA0-0x002C8007; boundary remains provisional.
#include "ee_vu0_types.hpp"
#include "game_state_389d70.hpp"

extern "C" void func_002C7FA0(uint64_t value)
{
    uint32_t flags = 0;
    if ((value & 1u) != 0)
        flags |= 0x00000100u;
    if ((value & 2u) != 0)
        flags |= 0x00000200u;
    if ((value & 4u) != 0)
        flags |= 0x00800000u;
    if ((value & 8u) != 0)
        flags |= 0x01000000u;
    global_00389D70[0] |= flags | 1u;
}
