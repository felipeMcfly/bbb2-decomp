// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002C8190-0x002C8203; boundary remains provisional.
#include "game_state_389d70.hpp"

extern "C" void func_002C8190(uint16_t key, uint8_t argument)
{
    volatile GameStateSelectionAppend389D70* const state =
        reinterpret_cast<volatile GameStateSelectionAppend389D70*>(
            global_00389D70);

    for (uint32_t i = 0; i < 4u; ++i) {
        if (state->keys_04[i] == key) {
            return;
        }
    }

    state->flags_00 |= 0x402u;
    state->keys_04[state->index_22] = key;
    state->arguments_0C[state->index_22] = argument;
    state->index_22 = static_cast<uint8_t>(state->index_22 + 1u);
}
