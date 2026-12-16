#ifndef BLEACH_GAME_LEAF_RECORD_3104_HPP
#define BLEACH_GAME_LEAF_RECORD_3104_HPP

#include "ee_integer_types.hpp"

// Fields initialized by 0x00310440. Meanings beyond the pointer-shaped
// value and stored widths remain unknown.
struct GameLeafRecord310440
{
    uint8_t unknown_00_07[8];
    void* pointer_08;
    uint32_t value_0C;
    uint16_t value_10;
    uint16_t value_12;
    uint16_t value_14;
};

#endif
