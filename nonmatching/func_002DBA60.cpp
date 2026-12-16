#include "game_effect_layouts.hpp"

extern "C" uint8_t func_002DBA60(const GameEffectFade* object, int32_t index)
{
    if (object == 0) {
        return 0;
    }
    return reinterpret_cast<const uint8_t*>(object)[index + 0x78];
}
