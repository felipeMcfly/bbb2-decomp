#ifndef BLEACH_GAME_LEAF_RECORDS_299B_HPP
#define BLEACH_GAME_LEAF_RECORDS_299B_HPP

#include "ee_vu0_types.hpp"
#ifdef _WIN64
#include "pc_runtime_memory.hpp"
#endif

// Partial record views from the exported instructions at 0x00299220, 0x00299840,
// 0x00299B10, 0x0029A730,
// 0x00299B60, 0x00299BB0, 0x0029A500, 0x0029B260, and 0x0029B300.
// Field meanings are provisional; offsets and widths follow the listings.
struct GameLeafRecord29BCommand
{
    uint8_t unknown_00_01[2];
    uint8_t word_count_02;
    uint8_t unknown_03;
    uint16_t value_04; // halfword at +4; byte readers use its high byte on EE
    uint16_t value_06; // halfword at +6; byte readers use its low byte on EE
    uint16_t value_08; // halfword at +8 from the command reader at 0x0029A730
    uint16_t value_0A; // halfword at +0xA from the command reader at 0x0029A730
    uint16_t value_0C; // halfword at +0xC from the command reader at 0x0029A730
};

// Partial object views from the indirect resource-selection wrappers at
// 0x00290140 and 0x00294940. Offsets and widths follow those INS listings.
struct GameLeafObject29Resource
{
    uint8_t unknown_00_13[0x14];
    uint8_t opaque_14_2F[0x1C];
    void* resource_30;
    uint32_t state_34;
    uint8_t unknown_38_3F[8];
    uint8_t destination_40[0x40];
    uint8_t destination_80[1];
};

// Fields accessed by function 0x0029FFF0. The resource key, destination
// vector, and handle offsets follow its exported INS listing.
struct GameLeafObject29FFF0
{
    uint8_t unknown_00_3F[0x40];
    sceVu0FVECTOR vector_40;
    uint32_t resource_key_50;
};

struct GameLeafRecord29BCursor
{
    uint8_t unknown_00_07[8];
#ifdef _WIN64
    ee_address_t command_08;

    GameLeafRecord29BCommand* command() const
    {
        return command_08 ? bleach::pc::ee_data_pointer<GameLeafRecord29BCommand>(command_08) : nullptr;
    }

    void set_command(GameLeafRecord29BCommand* pointer)
    {
        command_08 = bleach::pc::ee_address(pointer);
    }
#else
    GameLeafRecord29BCommand* command_08;

    GameLeafRecord29BCommand* command() const { return command_08; }
    void set_command(GameLeafRecord29BCommand* pointer) { command_08 = pointer; }
#endif
};

#ifdef _WIN64
static_assert(sizeof(GameLeafRecord29BCursor) == 0x0C);
static_assert(offsetof(GameLeafRecord29BCursor, command_08) == 0x08);
#endif

// Output halfword accessed by function 0x00299780; surrounding bytes are opaque.
struct GameLeafObject29OpcodeResult
{
    uint8_t unknown_00_3B[0x3C];
    uint16_t selected_value_3C;
};

// Counted key/value pairs read by function 0x00299780; meanings remain unknown.
struct GameLeafOpcodeLookupEntry
{
    uint16_t key;
    uint16_t value;
};

struct GameLeafOpcodeLookupTable
{
    int32_t count;
    GameLeafOpcodeLookupEntry entries[1];
};

// Partial object used by function 0x0029AD50. The byte flag and VU0 vector
// offsets follow its exported instruction listing; field meanings are unknown.
struct GameLeafObject29AD50
{
    uint8_t unknown_00;
    uint8_t flags_01;
    uint8_t unknown_02_AF[0xAE];
    sceVu0FVECTOR vector_B0;
};

// Partial views from the exported accesses in functions 0x0029D990 and
// 0x0029D9D0. The field meanings are unknown; offsets and widths follow INS.
struct GameLeafRecord29D990Owner
{
    uint8_t unknown_00_27[0x28];
    uint8_t allocator_storage_28[1];
};

struct GameLeafRecord29D990Descriptor
{
    uint16_t id_00;
    uint8_t unknown_02;
    uint8_t value_03;
};

struct GameLeafRecord29BTransfer
{
    uint8_t* buffer;
    uint32_t unknown_04_07;
    uint32_t value_08;
    float value_0C;
    float value_10;
    float value_14;
    float value_18;
    uint8_t value_1C;
    uint8_t unknown_1D;
    uint8_t remaining_1E;
    uint8_t vector_index_1F;
    uint8_t unknown_20;
    uint8_t unknown_21_23[3];
    float vector_x_24;
    float vector_y_28;
    float vector_z_2C;
    uint32_t value_30;
    uint8_t unknown_34_37[4];
    uint32_t resource_38;
    int16_t resource_id_3C;
    int16_t resource_arg_3E;
    int16_t resource_arg_40;
    uint8_t unknown_42_43[2];
    uint8_t scale_44;
    uint8_t scale_45;
    uint8_t scale_46;
    uint8_t scale_47;
    uint8_t value_48;
};

// Allocation initialized by function 0x00291DC0. The four words at +0x40
// through +0x4C follow its exported stores; their meanings remain unknown.
struct GameLeafAllocation291DC0
{
    uint8_t unknown_00_3F[0x40];
    uint32_t values_40[4];
};

#endif
