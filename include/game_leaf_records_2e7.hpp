#ifndef BLEACH_GAME_LEAF_RECORDS_2E7_HPP
#define BLEACH_GAME_LEAF_RECORDS_2E7_HPP

#include "ee_integer_types.hpp"

// Dispatch descriptor read by the wrappers at 0x002E01C0, 0x002E0330,
// and 0x002E0370. The referenced payload is passed to the selected routine.
struct GameLeafDispatchRecord2E
{
    uint32_t object_00;
    uint32_t unknown_04;
    uint32_t payload_08;
    uint8_t unknown_0C_0D[2];
    uint16_t kind_0E;
};

// Partial object read by the predicate at 0x002E0FE0. Field meaning remains
// unknown; the flag bit and offset follow its exported instruction listing.
struct GameLeafObject2E0FE0
{
    uint8_t unknown_00_3F[0x40];
    uint32_t flags_40;
};

// Command stream cursor and command bytes observed in 0x002E1570/0x002E4D70.
struct GameLeafCommandStream2E
{
    uint32_t unknown_00_07[2];
    uint8_t* cursor_08;
};

// Command stream with a six-entry return stack, accessed by function 0x00285970.
// Offsets and widths follow its exported instruction listing; meanings are provisional.
struct GameLeafCommandStack285970
{
    uint32_t unknown_00_07[2];
    uint8_t* cursor_08;
    uint8_t* saved_cursors_0C[6];
    uint8_t unknown_24_30[0x0D];
    uint8_t depth_31;
};

struct GameLeafCommand2E
{
    uint8_t unknown_00_01[2];
    uint8_t size_02;
    uint8_t unknown_03;
    uint16_t arg_04;
    uint16_t arg_06;
    uint8_t values_08_0B[4];
};

// Command consumed by 0x002E2370; field widths and offsets follow its INS.
struct GameLeafCommand2E2370
{
    uint8_t unknown_00_01[2];
    uint8_t size_02;
    uint8_t unknown_03;
    uint16_t resource_04;
    int16_t value_06;
    uint16_t value_08;
};

// Command consumed by 0x002E3720; field widths and offsets follow its INS.
struct GameLeafCommand2E3720
{
    uint8_t unknown_00_01[2];
    uint8_t size_02;
    uint8_t unknown_03;
    uint8_t mode_04;
    uint8_t value_05;
};

// Cursor owner and command consumed by 0x00284210; field offsets follow INS.
struct GameLeafObject284210
{
    uint8_t unknown_00_07[8];
    uint32_t cursor_08;
    uint8_t unknown_0C_34[0x29];
    int8_t values_35[1];
};

struct GameLeafCommand284210
{
    uint8_t unknown_00_01[2];
    uint8_t size_02;
    uint8_t unknown_03;
    uint16_t offset_04;
    int8_t mode_06;
    int8_t start_07;
    int8_t end_08;
};

// Command owner and self-referential result record observed by function
// 0x002E1900; offsets follow the helper call and final word store.
struct GameLeafCommandOwner2E1900
{
    uint32_t unknown_00_3B[15];
    void* first_3C;
};

struct GameLeafRecord2E1900Result
{
    GameLeafRecord2E1900Result* self_00;
    uint32_t value_04;
};

// Coordinate command consumed by 0x002E2E00 and 0x002E3A70. The offsets
// follow their exported halfword and byte loads; field meanings are provisional.
struct GameLeafCoordinateCommand2E
{
    uint8_t unknown_00_01[2];
    uint8_t size_02;
    uint8_t unknown_03;
    uint16_t resource_key_04;
    uint8_t x_code_06;
    uint8_t unknown_07;
    uint8_t y_code_08;
    uint8_t unknown_09;
    uint16_t height_0A;
};

// Cursor owner read by 0x002E2580; the command pointer advances by the
// command's byte count times four after ten resource entries are processed.
struct GameLeafOwner2E2580
{
    uint32_t unknown_00;
    uint32_t unknown_04;
    GameLeafCoordinateCommand2E* cursor_08;
};

// Encoded command consumed by 0x002E30F0. The two coordinate bytes use a
// high sign bit and a seven-bit magnitude; values are scaled by 16.
struct GameLeafCommand2E30F0
{
    uint8_t unknown_00_01[2];
    uint8_t size_02;
    uint8_t unknown_03;
    uint8_t x_code_04;
    uint8_t unknown_05;
    uint8_t y_code_06;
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

// Halfword record updated by the setter at 0x002E7B60. Field meanings are
// provisional; offsets and widths follow its exported load/store listing.
struct GameLeafRecord2E7B60
{
    int16_t left_00;
    int16_t top_02;
    int16_t right_04;
    int16_t bottom_06;
    int16_t width_08;
    uint16_t flags_0A;
    int16_t visible_left_0C;
    int16_t visible_top_0E;
    uint16_t visible_width_10;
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

// 0x30-byte object allocated and initialized by function 0x002E69D0.
// Field offsets and widths follow its INS; meanings remain provisional.
struct GameLeafObject2E69D0
{
    uint8_t unknown_00_03[4];
    GameLeafRecord2E7B60 bounds_04;
    GameLeafRecord2E84B0 subobject_16;
    uint8_t unknown_1E_23[6];
    uint32_t value_24;
    uint32_t value_28;
    uint8_t flags_2C;
    uint8_t unknown_2D_2F[3];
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

// Rectangle and flag fields initialized in the allocation returned by
// function 0x002E8B60. The allocation request and stores establish a 0x1C-byte
// object; field meanings remain provisional.
struct GameLeafRecord2E8B60
{
    uint8_t unknown_00_0F[0x10];
    int16_t left_10;
    int16_t top_12;
    int16_t right_14;
    int16_t bottom_16;
    uint8_t flags_18;
    uint8_t unknown_19_1B[3];
};


// Provisional layout observed in the instruction listing for 0x002E9620.
// Byte 0 is forwarded as an allocation alignment value.
struct GameLeafRecord2E9620
{
    uint8_t alignment_00;
    uint8_t unknown_01_03[3];
    uint32_t allocation_size_04;
    uint32_t allocation_08;
    uint8_t flags_0C;
    uint8_t unknown_0D_0F[3];
};

// Byte flag updated by 0x002E5310. Only the observed offset and width are
// represented; flag meanings remain provisional.
struct GameLeafObject2E5310
{
    uint8_t unknown_00_A3[0xA4];
    uint8_t flags_A4;
};

// Partial task object allocated by 0x002E54B0 and updated by 0x002E56F0.
// Field offsets and widths follow the exported INS; meanings remain provisional.
struct GameLeafObject2E56F0
{
    uint8_t unknown_00_27[0x28];
    uint16_t unknown_28;
    uint16_t unknown_2A;
    uint8_t flags_2C;
    uint8_t unknown_2D_2F[3];
    uint8_t subobject_30[0x50];
    uint32_t resource_80;
    uint32_t unknown_84;
    uint32_t owner_88;
    uint32_t unknown_8C;
    float scale_90;
    uint16_t count_94;
    uint16_t count_96;
    uint8_t unknown_98_9B[4];
    uint16_t mode_9C;
    uint16_t resource_9E;
    uint8_t timer_A0;
    uint8_t unknown_A1_A3[3];
    uint8_t flags_A4;
    uint8_t flags_A5;
};


// The command-stream cursor and short command records used by functions
// 0x002E1420 and 0x002E4760 are declared above.

// Shared command owner view for the dispatch and allocation routines.
struct GameLeafCommandOwner2E8DE0
{
    uint8_t unknown_00_3B[0x3C];
    void* first_3C;
};

#endif
