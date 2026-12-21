#include "ee_integer_types.hpp"
#include "game_leaf_object_2c.hpp"

extern "C" void func_002C6C20(GameLeafInputState2C6C20* state)
{
    for (uint32_t i = 0; i < 4; ++i) {
        state->values_10[i] = 0;
        state->values_00[i] = 0;
        state->values_20[i] = 0;
        state->values_28[i] = 0;
        state->values_30[i] = 0;
        state->values_38[i] = 0;

        state->saved_flags_44[i] = state->flags_40[i];
        state->flags_40[i] =
            static_cast<uint8_t>(state->values_30[i] != 0 || state->values_38[i] != 0);
        state->saved_flags_4C[i] = state->flags_48[i];
        state->flags_48[i] =
            static_cast<uint8_t>(state->values_20[i] != 0 || state->values_28[i] != 0);
        state->saved_flags_54[i] = state->flags_50[i];
        state->flags_50[i] = 1;
        state->flags_58[i] = 0;
    }
}