#ifndef GAME_LEAF_RESOURCE_LAYOUTS_HPP
#define GAME_LEAF_RESOURCE_LAYOUTS_HPP

#include "ee_integer_types.hpp"

// The lookup table at 0x0032E6E0 uses 0x14-byte entries. The 0x00238Exx
// and 0x00238Fxx routines access a word at +0x00 and a flag at +0x12.
struct GameLookupResourceEntry
{
    uint32_t resource_word_00;
    uint8_t unknown_04_11[0x0E];
    uint8_t active_12;
    uint8_t unknown_13;
};

// The 0x00298C40-0x00298E40 constructors store a halfword at +0x3C
// and the resource key at +0x40 before calling the same setup routines.
struct GameResourceSetupObject
{
    uint8_t unknown_00_3B[0x3C];
    uint16_t value_3C;
    uint8_t unknown_3E_3F[2];
    uint32_t resource_key_40;
};

#endif
