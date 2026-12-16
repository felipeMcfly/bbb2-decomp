#ifndef BLEACH_GAME_LEAF_RECORD_30E5_HPP
#define BLEACH_GAME_LEAF_RECORD_30E5_HPP

#include "ee_integer_types.hpp"

// The setter writes a pointer-sized EE word at offset 0x18.
struct GameLeafRecord30E5D0
{
    uint8_t unknown_00_17[0x18];
    uint32_t pointer_18;
};

#endif
