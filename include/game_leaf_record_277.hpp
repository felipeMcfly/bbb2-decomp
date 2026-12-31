#ifndef BLEACH_GAME_LEAF_RECORD_277_HPP
#define BLEACH_GAME_LEAF_RECORD_277_HPP

#include "ee_integer_types.hpp"
#include <stddef.h>

// Partial nested record from the exported access in function 0x00277150.
// Field meaning is unknown; only the pointer and byte offsets are observed.
struct GameLeafNestedByte277
{
    uint8_t unknown_00_A3[0xA4];
    uint8_t value_A4;
};

struct GameLeafOwner277
{
    uint8_t unknown_000_293[0x294];
    uint32_t nested_address_294;

    const GameLeafNestedByte277* nested() const
    {
        return reinterpret_cast<const GameLeafNestedByte277*>(static_cast<uintptr_t>(nested_address_294));
    }
};

#ifdef _WIN64
static_assert(offsetof(GameLeafOwner277, nested_address_294) == 0x294);
static_assert(offsetof(GameLeafNestedByte277, value_A4) == 0xA4);
#endif

#endif
