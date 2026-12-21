#include "game_leaf_wave_slice.hpp"

extern "C" uint32_t func_0012FCD0(uint32_t port);
extern "C" uint32_t func_0012FD20(uint32_t port);

extern "C" uint32_t func_002845B0(GameLeafCursorObject285760* object)
{
    GameLeafSequence285760* const sequence = reinterpret_cast<GameLeafSequence285760*>(
        static_cast<uintptr_t>(object->cursor_08));
    const uint16_t kind = sequence->kind_04;

    if (kind != 0x0FFF)
    {
        if (kind == 2)
        {
            if ((func_0012FCD0(0) & 0x4000u) == 0)
                return 0;
        }
        else if (kind == 1)
        {
            if ((func_0012FCD0(0) & 0x2000u) == 0)
                return 0;
        }
        else if ((func_0012FCD0(0) & 0xD000u) == 0 &&
                 (func_0012FD20(0) & 0x2000u) == 0)
        {
            return 0;
        }
    }

    object->cursor_08 += static_cast<uint32_t>(sequence->advance_count_02) * 4;
    return 1;
}
