#include "ee_integer_types.hpp"
#include "game_leaf_layouts_wave.hpp"

extern "C" int32_t func_0030A9B0(GameLeafFlagOwner30A9B0* owner, uint8_t value)
{
    uint32_t offset;
    uint8_t* target;

    if ((owner->flags_14 & 8) == 0)
        return 0;

    offset = 0x18;
    if ((owner->flags_14 & 1) != 0)
        offset = 0x1C;
    if ((owner->flags_14 & 2) != 0)
        offset += 8;
    if ((owner->flags_14 & 4) != 0)
        offset += 8;
    target = reinterpret_cast<uint8_t*>(owner) + offset;
    target[3] = static_cast<uint8_t>((target[3] & 0xFE) | (value & 1));
    return 1;
}
