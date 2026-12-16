#ifndef BLEACH_GAME_LEAF_RECORDS_2E7_HPP
#define BLEACH_GAME_LEAF_RECORDS_2E7_HPP

#include "ee_integer_types.hpp"

// Dispatch descriptor read by the wrappers at 0x002E01C0, 0x002E0330,
// and 0x002E0370. The referenced payload is passed to the selected routine.
struct GameLeafDispatchRecord2E
{
    uint8_t unknown_00_07[8];
    uint32_t payload_08;
    uint8_t unknown_0C_0D[2];
    uint16_t kind_0E;
};

// Command stream cursor and command bytes observed in 0x002E1570/0x002E4D70.
struct GameLeafCommandStream2E
{
    uint32_t unknown_00_07[2];
    uint8_t* cursor_08;
};

struct GameLeafCommand2E
{
    uint8_t unknown_00_01[2];
    uint8_t size_02;
    uint8_t unknown_03;
    uint16_t arg_04;
    uint16_t arg_06;
};

// Twelve-byte row shape used by the indexed accessor at 0x002E52C0.
struct GameLeafLookupRow2E52C0
{
    uint32_t unknown_00;
    uint32_t values_04;
    uint32_t unknown_08;
};

// Partial object read by 0x002E6DB0 and 0x002E6EB0.
struct GameLeafObject2E6DB0
{
    uint8_t unknown_00_03[4];
    uint8_t subobject_04[0x12];
    uint8_t subobject_16[0x16];
    uint8_t flags_2C;
};

// Partial object field updated by function 0x002E7B00.
struct GameLeafRecord2E7B00
{
    uint8_t unknown_00_09[0x0A];
    uint16_t value_0A;
};

// Partial layouts from the exported loads and stores at these entries.
// Field meanings are unknown; only the observed offsets and widths are recorded.
struct GameLeafRecord2E7EC0
{
    uint8_t unknown_00_01[2];
    uint16_t value_02;
};

struct GameLeafRecord2E7FD0
{
    uint8_t value_00;
    uint8_t unknown_01;
    uint16_t value_02;
};

struct GameLeafRecord2E8060
{
    uint8_t unknown_00_05[6];
    uint16_t value_06;
};

struct GameLeafRecord2E84B0
{
    uint8_t unknown_00_03[4];
    int16_t value_04;
    uint8_t value_06;
    uint8_t value_07;
};

// Partial records accessed by the release callback at 0x002E74A0 and the
// masked halfword setter at 0x002E8A90. Field meanings remain unknown.
struct GameLeafRecord2E74A0
{
    void* resource_00;
    void* resource_04;
};

struct GameLeafRecord2E8A90
{
    uint8_t unknown_00_0F[0x10];
    uint16_t value_10;
    uint16_t value_12;
    uint16_t value_14;
    uint16_t value_16;
};

#endif
