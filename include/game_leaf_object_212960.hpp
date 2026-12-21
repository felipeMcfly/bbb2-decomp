#ifndef BLEACH_GAME_LEAF_OBJECT_212960_HPP
#define BLEACH_GAME_LEAF_OBJECT_212960_HPP

#include "ee_vu0_types.hpp"

// Partial object read and updated by function 0x00212960. Offsets and widths
// follow the current-wave INS listing; field meanings remain provisional.
struct GameLeafObject212960
{
    uint8_t unknown_00_4B[0x4C];
    uint32_t resource_4C;
    sceVu0FVECTOR vector_50;
    sceVu0FVECTOR vector_60;
    uint8_t subobject_70[0x80];
    uint8_t subobject_F0[0x19];
    uint8_t state_109;
};

#endif
