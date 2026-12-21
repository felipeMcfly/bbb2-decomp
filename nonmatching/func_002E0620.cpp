#include "game_effect_layouts.hpp"
#include "ee_integer_types.hpp"

struct GameLeafEffectOwner2E06
{
    uint32_t unknown_00;
    GameEffectHandle* effect_04;
};

extern "C" void func_001484A0(uint32_t, uint32_t, uint32_t);
extern "C" void func_00148480(uint32_t, uint32_t, uint32_t);

extern "C" void func_002E0620(GameLeafEffectOwner2E06* owner, int32_t mode)
{
    GameEffectHandle* effect = owner->effect_04;
    if (effect == 0 || effect->handle_04 == 0)
        return;

    const uint32_t handle = effect->handle_04;
    if (mode == 1) {
        func_001484A0(handle, 5, 0);
        func_00148480(handle, 5, 0);
        func_001484A0(handle, 8, 0);
        func_00148480(handle, 8, 0);
    } else if (mode == 0) {
        func_001484A0(handle, 5, 0xFF);
        func_00148480(handle, 5, 0xFF);
        func_001484A0(handle, 8, 0xFF);
        func_00148480(handle, 8, 0xFF);
    }
}