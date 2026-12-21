#ifndef BLEACH_GAME_LEAF_LOOKUP_2467_HPP
#define BLEACH_GAME_LEAF_LOOKUP_2467_HPP

#include "ee_integer_types.hpp"

// Resource metadata read by function 0x00246770. Only the count and float
// value at +0x04 are established by its exported instruction listing.
struct GameLeafResourceInfo246770
{
    int32_t unknown_00;
    union
    {
        int32_t count_04;
        float value_04;
    };
};

extern "C" volatile int16_t global_00340940;
extern "C" uint32_t global_0032EA44[];

#endif