// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002C80D0-0x002C8123; not independently validated.
#include "game_state_389d70.hpp"

extern "C" uint32_t func_002C80D0(uint16_t value)
{
    volatile GameStateSelection389D70* state =
        reinterpret_cast<volatile GameStateSelection389D70*>(global_00389D70);

    if ((state->flags_00 & 4u) != 0)
    {
        for (uint32_t i = 0; i < 4u; ++i)
        {
            if (state->values_14[i] == value)
            {
                return 1u;
            }
        }
    }

    return 0u;
}
