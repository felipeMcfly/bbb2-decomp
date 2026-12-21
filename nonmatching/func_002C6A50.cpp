#include "game_leaf_object_2c.hpp"

extern "C" uint32_t func_0012FD70(int32_t slot);
extern "C" uint32_t func_002C6880(uint32_t value);
extern "C" int16_t func_0012FBF0(int32_t slot);
extern "C" int16_t func_0012FB10(int32_t slot);
extern "C" int16_t func_0012FA30(int32_t slot);
extern "C" int16_t func_0012F950(int32_t slot);
extern "C" uint8_t func_0012F8A0(int32_t slot);
extern "C" uint32_t* func_0024C610();

extern "C" void func_002C6A50(GameLeafInputState2C6C20* state)
{
    int32_t slot;
    for (slot = 0; slot < 4; ++slot) {
        state->values_10[slot] = state->values_00[slot];
        state->values_00[slot] = func_002C6880(func_0012FD70(slot));
        state->values_20[slot] = func_0012FBF0(slot);
        state->values_28[slot] = func_0012FB10(slot);
        state->values_30[slot] = func_0012FA30(slot);
        state->values_38[slot] = func_0012F950(slot);
        state->saved_flags_44[slot] = state->flags_40[slot];
        state->flags_40[slot] = (uint8_t)(state->values_30[slot] != 0 || state->values_38[slot] != 0);
        state->saved_flags_4C[slot] = state->flags_48[slot];
        state->flags_48[slot] = (uint8_t)(state->values_20[slot] != 0 || state->values_28[slot] != 0);
        state->saved_flags_54[slot] = state->flags_50[slot];
        state->flags_50[slot] = (uint8_t)(state->values_20[slot] <= -0x41 || state->values_20[slot] >= 0x41 ||
                                           state->values_28[slot] <= -0x41 || state->values_28[slot] >= 0x41);
        state->flags_58[slot] = func_0012F8A0(slot);
    }
    for (slot = 0; slot < 8; ++slot) {
        uint32_t* table = func_0024C610();
        int32_t index = slot - 1;
        if (table != 0 && index >= 0 && index < 8) {
            *(uint32_t*)((uint8_t*)table + index * 4 + 0x80) = 0;
            *(uint32_t*)((uint8_t*)table + index * 4 + 0xA0) = 0;
            ((uint8_t*)table)[index + 0xC0] = 0;
            ((uint8_t*)table)[index + 0xC8] = 0;
        }
    }
}
