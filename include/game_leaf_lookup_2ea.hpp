#ifndef BLEACH_GAME_LEAF_LOOKUP_2EA_HPP
#define BLEACH_GAME_LEAF_LOOKUP_2EA_HPP

#include "ee_integer_types.hpp"

// Twelve-byte row traversed by the paired accessors at 0x002EA760 and
// 0x002EA800. The identifiers/count and payload pointer fields follow INS.
struct GameLeafLookupEntry2EA
{
    int16_t id_00;
    int16_t count_02;
    uint16_t* halfwords_04;
    uint32_t* words_08;
};

extern "C" GameLeafLookupEntry2EA global_00335830[];

#endif
