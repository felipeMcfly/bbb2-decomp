#include "game_wave_object_layouts.hpp"

extern "C" void func_0027D8F0(GameWaveObject27D8F0* object)
{
    object->flags_072 = static_cast<uint8_t>((object->flags_072 & 0xFDu) | 0x02u);
    object->flags_076 = static_cast<uint8_t>((object->flags_076 & 0xFDu) | 0x02u);
}
