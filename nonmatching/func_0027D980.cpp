#include "game_wave_object_layouts.hpp"

extern "C" void func_0027D980(GameWaveObject27D8F0* object)
{
    object->flags_069 = static_cast<uint8_t>(object->flags_069 & 0xFEu);
    object->flags_076 = static_cast<uint8_t>(object->flags_076 & 0xFEu);
}
