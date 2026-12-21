#include "game_effect_layouts.hpp"
#include "ee_integer_types.hpp"

struct GameLeafEffectOwner2DFA
{
    GameEffectHandle* effect_00;
    uint8_t unknown_04_0D[10];
    uint16_t mode_0E;
};

extern "C" void func_001484A0(uint32_t, uint32_t, uint32_t);
extern "C" void func_00148480(uint32_t, uint32_t, uint32_t);

extern "C" void func_002DFAE0(GameLeafEffectOwner2DFA* owner, int32_t mode)
{
    GameEffectHandle* effect = owner->effect_00;
    if (effect == 0 || effect->handle_04 == 0)
        return;

    const uint32_t handle = effect->handle_04;
    if (mode == 1) {
        func_001484A0(handle, 8, 0);
        func_00148480(handle, 8, 0);
    } else if (mode == 0) {
        func_001484A0(handle, 8, 0xFF);
        func_00148480(handle, 8, 0xFF);
    }

    if (owner->mode_0E == 1) {
        func_001484A0(handle, 8, 0);
        func_00148480(handle, 8, 0);
    }
}