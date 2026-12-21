#include "ee_integer_types.hpp"
#include "game_leaf_state_27xx.hpp"

extern "C" uint32_t func_0012FD20(uint32_t pad);

extern "C" uint32_t func_00284E80(GameLeafCursor284E80* object)
{
    const uint8_t* const record = object->cursor_08;
    const uint16_t type = *reinterpret_cast<const uint16_t*>(record + 4);
    uint32_t mask;

    if (type == 2)
        mask = 0x4000u;
    else if (type == 1)
        mask = 0x2000u;
    else
        mask = 0xF000u;

    if ((func_0012FD20(0) & mask) == 0)
        return 0;

    const uint8_t advance = record[2];
    object->cursor_08 += static_cast<uint32_t>(advance) * 4u;
    return 1;
}
