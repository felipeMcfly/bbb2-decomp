#include "ee_integer_types.hpp"
#include "ee_leaf_types.hpp"

extern "C" void func_0023C050(uint16_t value_a, uint16_t value_b, uint8_t value_c)
{
    GameContextState* state = BLEACH_GAME_CONTEXT_00340928;
    if (state == 0)
        return;

    uint8_t* const bytes = reinterpret_cast<uint8_t*>(state);
    const uint8_t index = bytes[0xD8];
    if (index >= 8)
        return;

    *reinterpret_cast<uint16_t*>(bytes + 0xB0 + index * 2) = value_a;
    bytes[0xD0 + index] = value_c;
    *reinterpret_cast<uint16_t*>(bytes + 0xC0 + index * 2) = value_b;
    bytes[0xD8] = static_cast<uint8_t>(index + 1);
}