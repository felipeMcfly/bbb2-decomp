#include "game_effect_layouts.hpp"
#include "ee_vu0_types.hpp"

extern "C" void func_002DBA80(GameEffectFade* object, int32_t offset, uint8_t value)
{
    if (object != 0)
    {
        object->unknown_76_7B[offset + 2] = value;
    }
}
