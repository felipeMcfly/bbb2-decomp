#include "game_effect_layouts.hpp"
#include "ee_integer_types.hpp"

struct GameLeafEffectOwner2DFB
{
    GameEffectHandle* effect_00;
};

extern "C" void func_001484A0(uint32_t, uint32_t, uint32_t);
extern "C" void func_00148480(uint32_t, uint32_t, uint32_t);

extern "C" void func_002DFBB0(GameLeafEffectOwner2DFB* owner, int32_t mode)
{
    if (owner->effect_00 == 0 || owner->effect_00->handle_04 == 0)
        return;

    const uint32_t handle = owner->effect_00->handle_04;
    if (mode == 1) {
        func_001484A0(handle, 5, 0xFF);
        func_00148480(handle, 5, 0xFF);
        func_001484A0(handle, 1, 0);
        func_00148480(handle, 1, 0);
    } else if (mode == 0) {
        func_001484A0(handle, 1, 0xFF);
        func_00148480(handle, 1, 0xFF);
        func_001484A0(handle, 5, 0);
        func_00148480(handle, 5, 0);
    }
}