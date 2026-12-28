#ifndef BLEACH_GAME_LEAF_TASK_RECORD_HPP
#define BLEACH_GAME_LEAF_TASK_RECORD_HPP
#include "ee_vu0_types.hpp"
#ifdef _WIN64
#include "pc_runtime_memory.hpp"
#endif
// Partial task record from the 0x0025B3xx-0x00260Cxx instruction listings.
// Meanings are provisional; field offsets and widths follow the exported INS.
struct GameLeafTaskRecord
{
    uint32_t unknown_000;
#ifdef _WIN64
    ee_address_t next_004;
#else
    GameLeafTaskRecord* next_004;
#endif
    uint32_t value_008;
    uint16_t value_00C;
    int16_t value_00E;
    uint8_t unknown_010_011[2];
    uint8_t id_012;
    uint8_t value_013;
    uint8_t unknown_014_019[6];
    int16_t value_01A;
    uint8_t unknown_01C_03C[0x21];
    uint8_t flags_03D;
    uint8_t unknown_03E_082[0x45];
    uint8_t flags_083;
    uint8_t unknown_084_0AF[0x2C];
    int32_t value_0B0;
    uint8_t unknown_0B4_0E1[0x2E];
    int16_t value_0E2;
    uint8_t unknown_0E4_12F[0x4C];
    sceVu0FVECTOR vector_130; // copied by function 0x00278900
    uint8_t unknown_140_16F[0x30];
    sceVu0FVECTOR vector_170;
    sceVu0FVECTOR vector_180;
    float value_190;
    float value_194;
    uint8_t unknown_198_236[0x9F];
    uint8_t value_237;
    uint8_t unknown_238_243[0x0C];
    uint16_t flags_244;
    uint8_t unknown_246_273[0x2E];
    uint16_t value_274; // compared with 0xF001 by function 0x002CA690
    uint8_t unknown_276_27F[0x0A];
    uint8_t state_280;
    uint8_t unknown_281_28B[0x0B];
    uint32_t value_28C;
    int32_t value_290;
    uint8_t unknown_294_2DB[0x48];
#ifdef _WIN64
    ee_address_t resource_2DC;
#else
    void* resource_2DC;
#endif
    uint32_t value_2E0;
    uint8_t unknown_2E4_483[0x1A0];
    uint8_t flags_484;
    uint8_t flags_485;
    uint8_t unknown_486_48B[6];
    uint8_t flags_48C; // updated by function 0x00278900
    uint8_t flags_48D;
    uint8_t unknown_48E;
    uint8_t flags_48F;
    uint8_t unknown_490_491[2];
    uint8_t flags_492;
    uint8_t unknown_493_494[2];
    uint8_t flags_495;
    uint8_t flags_496;
    uint8_t unknown_497;
    uint32_t value_498;
    uint8_t flags_49C;
    uint8_t unknown_49D_4B8[0x1C];
    uint8_t flags_4B9;
    uint8_t flags_4BA;
    uint8_t unknown_4BB;
    uint8_t flags_4BC;
    uint8_t unknown_4BD;
    uint8_t flags_4BE;
    uint8_t flags_4BF;
    uint8_t unknown_4C0_4C2[3];
    uint8_t flags_4C3;
    // State bytes read and updated by function 0x00260C00.
    uint8_t flags_4C4;
    uint8_t unknown_4C5_8ED[0x429];
    uint8_t flags_8EE;
    uint8_t unknown_8EF_A75[0x187];
    uint8_t value_A76;
    uint8_t value_A77;
    uint8_t value_A78;

#ifdef _WIN64
    GameLeafTaskRecord* next() const
    {
        return next_004 ? bleach::pc::ee_data_pointer<GameLeafTaskRecord>(next_004) : nullptr;
    }
    void* resource() const
    {
        return resource_2DC ? bleach::pc::ee_data_pointer<std::byte>(resource_2DC) : nullptr;
    }
    void set_resource(void* pointer) { resource_2DC = bleach::pc::ee_address(pointer); }
#else
    GameLeafTaskRecord* next() const { return next_004; }
    void* resource() const { return resource_2DC; }
    void set_resource(void* pointer) { resource_2DC = pointer; }
#endif
};

#ifdef _WIN64
static_assert(offsetof(GameLeafTaskRecord, next_004) == 0x004);
static_assert(offsetof(GameLeafTaskRecord, resource_2DC) == 0x2DC);
static_assert(offsetof(GameLeafTaskRecord, value_A78) == 0xA78);
extern "C" volatile ee_address_t global_003409C8;
#else
extern "C" GameLeafTaskRecord* volatile global_003409C8;
#endif

inline GameLeafTaskRecord* game_leaf_task_head()
{
#ifdef _WIN64
    const auto head = global_003409C8;
    return head ? bleach::pc::ee_data_pointer<GameLeafTaskRecord>(head) : nullptr;
#else
    return global_003409C8;
#endif
}
#endif
