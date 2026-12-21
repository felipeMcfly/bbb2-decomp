#include "game_leaf_records_2e7.hpp"

extern "C" uint32_t func_0012FCD0(uint32_t port);
extern "C" uint32_t func_0012FD20(uint32_t port);

extern "C" uint32_t func_00284960(GameLeafObject284210* object)
{
    GameLeafCommand284210* const command = reinterpret_cast<GameLeafCommand284210*>(
        static_cast<uintptr_t>(object->cursor_08));
    const uint16_t state = command->offset_04;

    if (state != 0x0FFFu)
    {
        if (state == 2u)
        {
            if ((func_0012FCD0(0u) & 0x4000u) == 0u)
                return 0u;
        }
        else if (state == 1u)
        {
            if ((func_0012FCD0(0u) & 0x2000u) == 0u)
                return 0u;
        }
        else if ((func_0012FCD0(0u) & 0xD000u) == 0u &&
                 (func_0012FD20(0u) & 0x2000u) == 0u)
        {
            return 0u;
        }
    }

    object->cursor_08 += static_cast<uint32_t>(command->size_02) * 4u;
    return 1u;
}
