// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002C8130-0x002C8187; canonical boundary validation is pending.
#include "game_state_389d70.hpp"

extern "C" void func_002C8130(uint16_t value)
{
    volatile GameStateSelection389D70* const state =
        reinterpret_cast<volatile GameStateSelection389D70*>(global_00389D70);
    state->flags_00 |= 4u;

    for (uint32_t index = 0; index < 4; ++index) {
        if (state->values_14[index] == 0xFFFFu) {
            state->values_14[index] = value;
            return;
        }
    }
}
