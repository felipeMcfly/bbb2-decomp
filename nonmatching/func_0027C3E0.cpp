#include "game_leaf_wave_layouts.hpp"

struct GameWaveObject27C3E0
{
    uint8_t unknown_000_0BF[0xC0];
    GameLeafRecord30D2B0 record_C0;
    uint8_t unknown_0D8_147[0x70];
    uint32_t value_148;
};

extern "C" void func_0030D2B0(GameLeafRecord30D2B0*, uint16_t, uint32_t);

extern "C" void func_0027C3E0(GameWaveObject27C3E0* object,
                                uint16_t param_2,
                                uint32_t param_3,
                                uint16_t param_4)
{
    func_0030D2B0(&object->record_C0, param_2,
                  object->value_148);
    object->record_C0.value_14 = param_3;
    object->record_C0.value_0E = param_4;
}