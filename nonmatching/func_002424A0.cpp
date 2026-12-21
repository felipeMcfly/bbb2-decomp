#include "game_leaf_wave_slice.hpp"

extern "C" {
void func_00161B10(void);
void func_0024C5B0(int32_t value);
void func_00244C60(GameLeafState2424A0* state, int32_t mode);
}

extern "C" int32_t func_002424A0(GameLeafState2424A0* state)
{
    if (state->state_04 != 0) {
        return 0;
    }

    func_00161B10();
    if ((state->flags_12E & 7) == 0) {
        func_0024C5B0((state->flags_132 & 1) != 0 ? 1 : 0);
        func_00244C60(state, 1);
        return 1;
    }

    func_0024C5B0((state->flags_132 & 1) != 0 ? 1 : 0);
    func_00244C60(state, 2);
    state->state_04 = 2;
    return 1;
}
