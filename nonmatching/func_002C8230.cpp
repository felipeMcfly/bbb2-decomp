// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002C8230-0x002C8297; boundary remains provisional.
#include "game_state_389d70.hpp"
#include "pc_native_primitives.hpp"

#ifndef _WIN64
extern "C" void func_0011C0B0(void* destination, int32_t value, uint32_t size);
#endif

extern "C" void func_002C8230(void)
{
    func_0011C0B0(const_cast<uint32_t*>(global_00389D70), 0, 0x138u);
    volatile GameStateSelectionInit389D70* const state =
        reinterpret_cast<volatile GameStateSelectionInit389D70*>(global_00389D70);
    state->value_04 = 0xFFFFu;
    state->value_14 = 0xFFFFu;
    state->value_06 = 0xFFFFu;
    state->value_0E = 0;
    state->value_16 = 0xFFFFu;
    state->value_08 = 0xFFFFu;
    state->value_10 = 0;
    state->value_18 = 0xFFFFu;
    state->value_0A = 0xFFFFu;
    state->value_1A = 0xFFFFu;
    state->value_12 = 0;
    state->value_0C = 0;
}
