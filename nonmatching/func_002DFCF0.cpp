#include "game_effect_layouts.hpp"
#include "ee_integer_types.hpp"

struct GameLeafEffectOwner2DFC
{
    GameEffectHandle* effect_00;
};

extern "C" void func_001484A0(uint32_t, uint32_t, uint32_t);
extern "C" void func_00148480(uint32_t, uint32_t, uint32_t);

extern "C" void func_002DFCF0(GameLeafEffectOwner2DFC* owner, int32_t mode)
{
    if (owner->effect_00 == 0 || owner->effect_00->handle_04 == 0)
        return;

    const uint32_t handle = owner->effect_00->handle_04;
    if (mode == 1) {
        func_001484A0(handle, 9, 0);
        func_00148480(handle, 9, 0);
        func_001484A0(handle, 8, 0);
        func_00148480(handle, 8, 0);
    } else if (mode == 0) {
        func_001484A0(handle, 9, 0);
        func_00148480(handle, 9, 0);
        func_001484A0(handle, 8, 0xFF);
        func_00148480(handle, 8, 0xFF);
    }
}