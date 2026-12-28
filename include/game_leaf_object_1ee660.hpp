#ifndef BLEACH_GAME_LEAF_OBJECT_1EE660_HPP
#define BLEACH_GAME_LEAF_OBJECT_1EE660_HPP

#include "ee_integer_types.hpp"

// Output record initialized by function 0x001EE660. Field offsets and widths
// follow its exported INS listing; meanings remain provisional.
struct GameLeafObject1EE660
{
    uint32_t value_00;
    ee_address_t array_04;
    ee_address_t array_08;
    ee_address_t array_0C;
    ee_address_t array_10;
    uint32_t value_14;
    ee_address_t array_18;
    uint32_t count_1C;
    uint32_t value_20;
    uint32_t value_24;
    uint32_t value_28;
    uint32_t value_2C;
    uint8_t unknown_30_43[0x14];
};

static_assert(sizeof(GameLeafObject1EE660) == 0x44);

#endif
