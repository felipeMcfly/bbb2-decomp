#ifndef BLEACH_GAME_LEAF_RECORD_257B_HPP
#define BLEACH_GAME_LEAF_RECORD_257B_HPP

#include "ee_integer_types.hpp"

// Partial record observed in the 0x00257BB0-0x00257C20 listings. The
// meanings of the words and flag bits are unknown.
struct GameLeafRecord257B
{
    uint32_t value_00;
    uint32_t value_04;
    uint16_t value_08;
    uint8_t unknown_0A_4B[0x42];
    uint16_t flags_4C;
    uint8_t unknown_4E_4F[2];
    uint16_t value_50; // written by function 0x00257D70
    uint16_t value_52; // written by function 0x00257D70
    uint16_t value_54; // written by function 0x00257D30
    uint16_t value_56; // written by function 0x00257D10
    uint16_t value_58; // written by function 0x00257D10
    uint8_t unknown_5A_5B[2];
    uint16_t value_5C; // written by function 0x00257C70
    uint16_t value_5E; // written by function 0x00257C70
};

#endif
