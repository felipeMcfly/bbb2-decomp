#ifndef BLEACH_GAME_LEAF_OBJECT_2C_HPP
#define BLEACH_GAME_LEAF_OBJECT_2C_HPP

#include "ee_integer_types.hpp"

// Partial object layout from the byte and halfword accesses in the exported
// 0x002C39xx-0x002C3Bxx listings. Field meanings remain provisional.
struct GameLeafObject2C
{
    uint8_t state_00;
    uint8_t flags_01;
    uint16_t value_02;
    uint16_t value_04;
    uint8_t unknown_006_8D7[0x8D2];
    uint8_t indexed_values_8D8[0x100];
    uint8_t unknown_9D8_245F[0x1A88];
    uint8_t counter_2460;
    uint8_t unknown_2461;
    uint16_t value_2462;
    uint8_t unknown_2464_2475[0x12];
    uint8_t flags_2476;
};

// Partial object layout from 0x002CC520 and 0x002CC5B0. The offsets are
// supported by those instruction listings; field meanings remain provisional.
struct GameLeafObject2CC5
{
    uint8_t unknown_000_07F[0x80];
    uint8_t subobject_080[0x80];
    uint8_t subobject_100[0x80];
    uint8_t subobject_180[0x14];
    uint8_t callback_object_194[0x0A];
    uint8_t state_19E;
    uint8_t unknown_19F_301[0x163];
    uint8_t flags_302;
};

#endif
