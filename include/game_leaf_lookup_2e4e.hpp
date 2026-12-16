#ifndef BLEACH_GAME_LEAF_LOOKUP_2E4E_HPP
#define BLEACH_GAME_LEAF_LOOKUP_2E4E_HPP

#include "ee_integer_types.hpp"

// The two accessors at 0x002E4E40 and 0x002E4E60 use adjacent fields of
// eight-byte entries beginning at 0x00334B20. The pointer target is unknown.
struct GameLeafLookupEntry2E4E
{
    void* pointer_00;
    uint16_t value_04;
    uint8_t unknown_06_07[2];
};

extern GameLeafLookupEntry2E4E global_00334B20[];

#endif
