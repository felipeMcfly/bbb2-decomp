#include "game_leaf_layouts_2d.hpp"

extern "C" void func_002D9FE0(GameRecordDA1B0* object,
                                int16_t x, int16_t y, uint32_t height)
{
    if (object == 0)
        return;

    object->value_A8 = x;
    object->value_AA = y;
    object->value_B0 = static_cast<uint16_t>(height);
    if (height == 0u) {
        object->value_A4 = object->value_A8;
        object->value_A6 = object->value_AA;
    }
    if ((object->flags_88 & 0x80u) != 0u) {
        object->value_BC = object->value_B0;
        object->value_B8 = object->value_A4;
        object->value_BA = object->value_A6;
    }
}
