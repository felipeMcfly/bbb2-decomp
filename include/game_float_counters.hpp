#ifndef BLEACH_GAME_FLOAT_COUNTERS_HPP
#define BLEACH_GAME_FLOAT_COUNTERS_HPP

#include "ee_integer_types.hpp"

// Both routines load the state pointer at 0x78. Single-precision
// loads and stores in func_0020D7D0 and func_001F80A0 identify the fields.
struct GameFloatCounters
{
    uint8_t unknown_00_0F[0x10];
    float value_10;
    uint8_t unknown_14_1F[0x0C];
    float value_20;
};

struct GameFloatCounterOwner
{
    uint8_t unknown_00_63[0x64];
    uint8_t call_target_64[0x14]; // first byte of the argument to func_0030E140
    GameFloatCounters* counters_78;
};

#endif
