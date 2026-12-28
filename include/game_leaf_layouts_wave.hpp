#ifndef BLEACH_GAME_LEAF_LAYOUTS_WAVE_HPP
#define BLEACH_GAME_LEAF_LAYOUTS_WAVE_HPP

#include "ee_integer_types.hpp"

struct Func246330Output
{
    int16_t value_00;
    int16_t value_02;
    int16_t value_04;
    int16_t value_06;
    uint8_t values_08_0F[8];
    uint16_t value_10;
    uint8_t values_12_15[4];
    uint8_t values_16_1A[5];
    uint8_t unknown_1B;
    uint16_t values_1C_24[5];
    uint8_t unknown_26_27[2];
    float values_28_30[3];
    int16_t values_34_38[3];
    uint8_t value_3A;
};

// Indexed tables read by function 0x0030A5F0. Offsets and widths follow its
// exported instruction listing; the record meanings remain provisional.
struct GameLeafTable30A5F0
{
    uint8_t unknown_00_01[2];
    uint16_t count_02;
    uint8_t unknown_04_13[0x10];
    uint32_t offset_14;
    uint32_t offset_18;
};

struct GameLeafOwner30A5F0
{
    uint32_t table_00;
    uint8_t unknown_04_07[4];
    int16_t index_08;
    int16_t selection_0A;
    int32_t value_0C;
    uint8_t unknown_10_15[6];
    int16_t total_16;
};

struct GameLeafIndex30A5F0
{
    uint16_t first_00;
    uint16_t count_02;
    uint8_t unknown_04_0B[8];
};

struct GameLeafEntry30A5F0
{
    uint8_t unknown_00_01[2];
    uint16_t value_02;
    uint16_t count_04;
    uint8_t unknown_06_1B[0x16];
    uint16_t next_1C;
    uint8_t unknown_1E_1F[2];
};

// Provisional view used by 0x0030A400. The owner fields and relative table
// offsets follow the exported instructions; semantic names remain unknown.
typedef GameLeafOwner30A5F0 GameLeafOwner30A400;

// Bitfield container and payload flag touched by function 0x0030A9B0.
struct GameLeafFlagOwner30A9B0
{
    uint8_t unknown_00_13[0x14];
    uint16_t flags_14;
    uint8_t unknown_16_1B[6];
    uint8_t payload_1C[1];
};

// Command cursor and owner fields accessed by function 0x0030AF30.
struct GameLeafCommand30AF30
{
    uint8_t unknown_00_01[2];
    uint8_t count_02;
    uint8_t unknown_03;
    int16_t value_04;
    uint16_t value_06;
};

struct GameLeafOwner30AF30
{
    uint8_t unknown_00_07[8];
    uint32_t command_08;
    uint32_t unknown_0C;
    uint32_t context_10;
    uint8_t unknown_14_23[0x10];
    uint16_t value_24;
    uint8_t unknown_26_97[0x72];
    uint16_t flags_98;
};

// Counted array owner used by the cleanup routine at 0x002FC850.
struct GameLeafOwner2FC850
{
    uint32_t allocation_00;
    uint8_t unknown_04_12[0x0F];
    uint8_t count_13;
};

// Entry fields read by function 0x002FC900. The record stride is 0xA0.
struct GameLeafEntry2FC900
{
    uint8_t unknown_00_83[0x84];
    uint32_t resource_84;
    uint8_t unknown_88_93[0x0C];
    uint8_t flags_94;
};


// Header and offset table read by function 0x00305AF0. Payloads remain
// opaque; offsets are relative to the table base.
struct GameLeafTable305AF0
{
    uint32_t count_00;
    uint32_t offsets_04[1];
};

// Owner passed to function 0x00305AF0; the selected entry is a signed halfword.
struct GameLeafOwner305AF0
{
    uint32_t table_00;
    uint8_t unknown_04_1B[0x18];
    int16_t index_1C;
};

// Relative animation tables traversed by function 0x0030A540. The owner,
// index entry and animation frame widths follow that function's INS listing.
struct GameLeafOwner30A540
{
    uint32_t model_00;
    uint8_t unknown_04_07[4];
    int16_t index_08;
    int16_t sequence_0A;
    int32_t fixed_0C;
};

struct GameLeafIndex30A540
{
    uint16_t first_frame_00;
    uint16_t frame_count_02;
    uint8_t unknown_04_0B[8];
};

struct GameLeafFrame30A540
{
    uint8_t unknown_00_01[2];
    uint16_t value_02;
    uint8_t unknown_04_1B[0x18];
    uint16_t advance_1C;
    uint16_t unknown_1E;
};

#endif
