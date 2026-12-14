#include "ee_leaf_types.hpp"
extern "C" void func_00234DA0(const uint32_t* first, const uint32_t* second, uint8_t value)
{
    GameContextWide* context = BLEACH_GAME_CONTEXT_00340904_RAW;
    if (context != 0) {
        context->mode_6A4 = 5;
        context->value_204 = value;
        uint32_t* first_destination = context->value_1E0.words;
        uint32_t* second_destination = context->value_1F0.words;
        first_destination[0] = first[0]; first_destination[1] = first[1];
        first_destination[2] = first[2]; first_destination[3] = first[3];
        second_destination[0] = second[0]; second_destination[1] = second[1];
        second_destination[2] = second[2]; second_destination[3] = second[3];
    }
}
