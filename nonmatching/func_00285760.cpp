#include "game_leaf_wave_slice.hpp"

extern "C" uint32_t func_0012FD20(uint32_t port);

extern "C" bool func_00285760(GameLeafCursorObject285760* object)
{
    GameLeafSequence285760* sequence = reinterpret_cast<GameLeafSequence285760*>(
        static_cast<uintptr_t>(object->cursor_08));
    const uint16_t kind = sequence->kind_04;
    uint32_t buttons;
    if (kind == 2) {
        buttons = func_0012FD20(0) & 0x4000;
    } else if (kind == 1) {
        buttons = func_0012FD20(0) & 0x2000;
    } else {
        buttons = func_0012FD20(0) & 0xF000;
    }

    if (buttons != 0) {
        object->counter_2C = 0;
    }
    if (object->counter_2C != 0) {
        return false;
    }

    object->cursor_08 += static_cast<uint32_t>(sequence->advance_count_02) * 4;
    return true;
}
