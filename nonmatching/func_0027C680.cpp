#include "game_wave_object_layouts.hpp"

extern "C" void func_0030DFB0(void*, uint32_t, uint32_t, uint32_t, uint32_t);

extern "C" void func_0027C680(GameWaveObject27C6F0* object,
                               uint32_t param_2, uint32_t param_3)
{
    uint8_t saved_state = object->state_51;
    uint32_t saved_value = object->value_54;
    uint8_t* bytes = reinterpret_cast<uint8_t*>(object);
    uint8_t saved_counter = bytes[0x1C];

    func_0030DFB0(bytes + 0x14, param_2, param_3, 0u, 0u);

    object->state_51 = saved_state;
    object->value_54 = saved_value;
    bytes[0x1C] = static_cast<uint8_t>(saved_counter + 1u);
}