#include "ee_vu0_types.hpp"
#include "ee_integer_types.hpp"
#include "game_leaf_wave_slice_drafts.hpp"

extern "C" int32_t func_001319B0(void);

extern "C" void func_002F6BB0(uint64_t unused0, uint64_t unused1, GameLeafState2F6BB0* state)
{
    float amount = static_cast<float>(state->amount_36) * 0.04f;
    float damping = static_cast<float>(state->damping_37) * 0.0039f;
    if (state->mode_2F == 1) state->value_0C = 0.0f;
    else {
        float random = static_cast<float>(func_001319B0() - 0x7FF) / 2047.0f;
        float sum = amount * random + state->value_0C;
        state->value_0C = sum - sum * damping;
    }
    if (state->mode_2F == 2) state->value_10 = 0.0f;
    else {
        float random = static_cast<float>(func_001319B0() - 0x7FF) / 2047.0f;
        float sum = amount * random + state->value_10;
        state->value_10 = sum - sum * damping;
    }
}
