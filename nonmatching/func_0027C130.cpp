#include "game_wave_object_layouts.hpp"

extern "C" uint8_t func_0027C130(GameWaveObject27C130* object)
{
    uint8_t result = object->value_169;
    object->value_169 = 0;
    if ((object->flags_077 & 0x80u) != 0)
        result = 2;
    return result;
}
