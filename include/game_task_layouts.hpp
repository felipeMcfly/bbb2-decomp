#ifndef BLEACH_GAME_TASK_LAYOUTS_HPP
#define BLEACH_GAME_TASK_LAYOUTS_HPP

#include "ee_vu0_types.hpp"
#include "pc_runtime_memory.hpp"

struct GameTaskOwnerState;

// Both task setup routines load the halfword at 0x27A. The listing
// for func_00222580 also shows a word store at 0xA48.
struct GameTaskObject
{
    uint8_t unknown_000_007[8];
    uint32_t value_008; // pointer-shaped word read by function 0x002798B0
    uint16_t value_00C; // compared with 0x0400 by function 0x00256C50
    int16_t value_00E;
    uint16_t value_010; // halfword read by function 0x0025B1A0
    uint8_t id_012;
    uint8_t value_013; // byte read by function 0x002798B0
    uint8_t unknown_014_017[4];
    int16_t value_018; // read and updated by function 0x00258760
    uint8_t unknown_01A_01B[2];
    uint32_t value_01C; // cleared by function 0x001E20E0
    ee_address_t resource_020; // allocator result stored by function 0x001E20E0
    uint8_t unknown_024_047[0x24];
    uint8_t flags_048; // bit 7 tested by function 0x00258760
    uint8_t unknown_049_0AF[0x67];
    uint8_t flags_0B0;
    uint8_t unknown_0B1_0DF[0x2F];
    int16_t value_0E0; // upper counter read by function 0x00258760
    uint8_t unknown_0E2_0EF[0x0E];
    sceVu0FVECTOR vector_F0;
    uint8_t unknown_100_10F[0x10];
    sceVu0FVECTOR vector_110;
    uint8_t unknown_120_12F[0x10];
    uint32_t value_130;
    uint32_t value_134;
    uint8_t unknown_138_22F[0xF8];
    int16_t value_230;
    uint8_t unknown_232_243[0x12];
    uint16_t flags_244; // tested by function 0x00256C90
    uint8_t unknown_246_24D[8];
    uint16_t value_24E; // assigned by function 0x00257E70
    uint16_t value_250; // assigned by function 0x00257ED0
    uint16_t value_252; // assigned by functions 0x00257E10 and 0x00257F30
    uint8_t unknown_254_279[0x26];
    uint16_t value_27A;
    uint8_t unknown_27C_27D[2];
    int8_t state_27E; // signed byte read and incremented by task-state routines
    uint8_t unknown_27F;
    uint8_t state_280;
    uint8_t unknown_281_28B[0x0B];
    uint32_t value_28C; // subobject passed by function 0x0024C680
    uint32_t value_290;
    ee_address_t owner_294;
    uint8_t unknown_298_2DB[0x44];
    uint32_t value_2DC; // word read by function 0x002599A0
    uint32_t value_2E0; // word read by function 0x002798B0
    uint8_t unknown_2E4_343[0x60];
    uint8_t subobject_344[1];
    uint8_t unknown_345_3E1[0x9D];
    uint16_t value_3E2; // read by functions 0x0025B5B0 and 0x0025B5F0
    uint16_t value_3E4; // compared by function 0x0025B5B0
    uint16_t value_3E6; // read by function 0x0025B570
    uint8_t unknown_3E8_3FF[0x18];
    uint16_t value_400; // halfword written by function 0x0025AF10
    uint8_t unknown_402_405[4];
    uint8_t value_406; // byte read by function 0x0025B1A0
    uint8_t unknown_407_413[0x0D];
    uint32_t value_414; // word updated by function 0x0025AF10
    uint8_t unknown_418_42B[0x14];
    uint32_t value_42C;
    uint8_t unknown_430_433[4];
    uint32_t value_434;
    uint8_t unknown_438_44D[0x16];
    uint16_t value_44E; // tested by function 0x00256C90
    uint8_t unknown_450_483[0x34];
    uint8_t flags_484; // two-bit state advanced by function 0x0025B440
    uint8_t flags_485;
    uint8_t flags_486; // accessed by function 0x0025B550
    uint8_t flags_487; // accessed by functions 0x0025E770 and 0x00277AC0
    uint8_t flags_488; // accessed by functions 0x0025B680 and 0x0025B6A0
    uint8_t flags_489;
    uint8_t unknown_48A_48B[2];
    uint8_t flags_48C; // tested by function 0x00277AC0
    uint8_t unknown_48D_48E[2];
    uint8_t flags_48F; // accessed by function 0x00260020
    uint8_t flags_490; // accessed by function 0x0025B130
    uint8_t unknown_491[1];
    uint8_t flags_492;
    uint8_t unknown_493[1];
    uint8_t flags_494; // updated by function 0x002596C0
    uint8_t flags_495; // tested by function 0x00277AC0
    uint8_t unknown_496_497[2];
    uint32_t value_498; // word set by functions 0x001E21B0 and 0x00280080
    uint8_t flags_49C;
    uint8_t flags_49D;
    uint8_t flags_49E;
    uint8_t unknown_49F;
    uint16_t value_4A0; // written by functions 0x002612B0 and 0x002612F0
    uint8_t unknown_4A2_4B8[0x17];
    uint8_t flags_4B9; // updated by function 0x0026EBF0
    uint8_t flags_4BA;
    uint8_t unknown_4BB;
    uint8_t flags_4BC; // masked and set by function 0x00264030
    uint8_t unknown_4BD;
    uint8_t flags_4BE; // high bit tested by function 0x0024C680
    uint8_t flags_4BF; // accessed by function 0x0025B630
    uint8_t unknown_4C0;
    uint8_t flags_4C1;
    uint8_t flags_4C2; // updated by function 0x00265C80
    uint8_t flags_4C3;
    uint8_t flags_4C4;
    uint8_t flags_4C5;
    uint8_t unknown_4C6_5DB[0x116];
    uint16_t value_5DC; // accessed by function 0x0025B650
    uint8_t unknown_5DE_86B[0x28E];
    uint16_t value_86C; // halfword compared with 3 by function 0x00279210
    uint8_t unknown_86E_86F[2];
    sceVu0FVECTOR vector_870; // copied by function 0x00279210
    sceVu0FVECTOR vector_880; // copied by function 0x00279210
    uint8_t unknown_890_8DF[0x50];
    uint8_t counter_8E0;
    uint8_t unknown_8E1_8EA[0x0A];
    uint8_t flags_8EB;
    uint8_t flags_8EC;
    uint8_t unknown_8ED_A42[0x156];
    uint8_t flag_A43; // cleared by function 0x00282530
    uint8_t unknown_A44;
    uint8_t flag_A45;
    uint16_t value_A46;
    uint32_t value_A48;
    uint32_t value_A4C;
    uint32_t value_A50;
    uint8_t unknown_A54_A5F[0x0C];
    sceVu0FVECTOR vector_A60;
    uint8_t flags_A70; // read by functions 0x00263C10 and 0x00263D10
    uint8_t unknown_A71_A73[3];
    uint16_t value_A74; // read by functions 0x00260B40 and 0x0023AD70
    uint8_t unknown_A76_A87[0x12];
    uint32_t value_A88; // used by function 0x001EC070

    GameTaskOwnerState* owner() const;
};

// Partial task-state view used by 0x001E5F00. Offsets and widths follow its
// exported loads and stores; the state and completion meanings are provisional.
struct GameLeafObject1E5F00
{
    uint32_t owner_00;
    uint32_t completion_address_04;
    uint8_t unknown_08_0F[8];
    uint8_t subobject_10[1];
    uint8_t unknown_11_8F[0x7F];
    uint32_t state_90;
    uint32_t parameter_94;
    uint32_t state_98;
};

// Input record consumed by function 0x0024C680. Offsets and widths follow
// its exported instruction listing; field meanings remain provisional.
struct GameTaskCommand24C680
{
    int32_t selector_00;
    int16_t entry_04;
    uint16_t entry_06;
    uint8_t unknown_08_09[2];
    int16_t x_0A;
    int16_t y_0C;
    int16_t z_0E;
    float x_10;
    float y_14;
    float z_18;
};

struct GameTaskOwnerState
{
    uint8_t unknown_00_A4[0xA5];
    int8_t state_A5;
    uint8_t unknown_A6;
    int8_t state_A7;
};

inline GameTaskOwnerState* GameTaskObject::owner() const
{
    return owner_294 ? bleach::pc::ee_data_pointer<GameTaskOwnerState>(owner_294) : 0;
}

#ifdef _WIN64
static_assert(offsetof(GameTaskObject, resource_020) == 0x020);
static_assert(offsetof(GameTaskObject, flags_048) == 0x048);
static_assert(offsetof(GameTaskObject, state_27E) == 0x27E);
static_assert(offsetof(GameTaskObject, owner_294) == 0x294);
static_assert(offsetof(GameTaskObject, value_498) == 0x498);
static_assert(offsetof(GameTaskObject, value_A48) == 0xA48);
static_assert(offsetof(GameTaskObject, value_A88) == 0xA88);
#endif

// Partial task object accessed by function 0x00288CE0. Field offsets and
// widths follow its exported instruction listing; meanings remain provisional.
struct GameLeafObject288CE0
{
    uint8_t unknown_000_00B[0x0C];
    uint8_t unknown_00C_011[6];
    uint8_t id_012;
    uint8_t unknown_013_279[0x267];
    uint16_t value_27A;
    uint8_t unknown_27C_0EF[0xC74];
    sceVu0FVECTOR vector_F0;
    uint8_t unknown_100_10F[0x10];
    sceVu0FVECTOR vector_110;
    uint8_t unknown_120_8AF[0x790];
    uint8_t flag_8B0;
    uint8_t unknown_8B1_8B3[3];
    uint32_t resource_8B4;
    uint32_t resource_8B8;
    uint8_t unknown_8BC_8EB[0x30];
    uint8_t flags_8EC;
    uint8_t flags_8ED;
    uint8_t flags_8EE;
    uint8_t unknown_8EF_934[0x46];
    int8_t state_935;
    uint8_t unknown_936_973[0x3E];
    uint8_t value_974;
    uint8_t unknown_975_97B[7];
    uint32_t value_97C;
    uint8_t unknown_980_9A9[0x2A];
    uint16_t value_9AA;
    uint8_t unknown_9AC_9BF[0x14];
    sceVu0FVECTOR vector_9C0;
    uint8_t unknown_9D0_9DF[0x10];
    sceVu0FVECTOR vector_9E0;
    uint8_t unknown_9F0_A01[0x12];
    uint8_t flag_A02;
};

// Object fields used by the matrix update at 0x002F4350.
struct GameLeafObject2F4350
{
    uint32_t unknown_00;
    uint32_t destination_04;
    uint32_t transform_target_08;
    uint8_t unknown_0C_13[8];
    uint8_t callback_14[0x20];
    uint32_t callback_34;
    uint8_t unknown_38_3F[8];
    sceVu0FMATRIX transform_40;
    sceVu0FMATRIX source_transform_80;
};

struct GameLeafTransformTarget2F4350
{
    uint8_t unknown_00_2F[0x30];
    sceVu0FVECTOR position_30;
    uint8_t unknown_40_4F[0x10];
    sceVu0FVECTOR offset_50;
};

struct GameLeafCursorOwner288CE0
{
    uint8_t unknown_00_07[8];
    uint8_t* cursor_08;
};

struct GameLeafResource288CE0
{
    uint8_t unknown_00_EF[0xF0];
    sceVu0FVECTOR vector_F0;
};

// Overlapping countdown view accessed by function 0x0025A380. The halfword
// at +0x1C and flags follow the exported instruction listing.
struct GameTaskCountdownObject25A380
{
    uint8_t unknown_00_0D[0x0E];
    int16_t value_0E;
    uint16_t value_10;
    uint8_t unknown_12_1B[0x0A];
    int16_t counter_1C;
    uint8_t unknown_1E_4B[0x2E];
    uint16_t flags_4C;
    uint8_t unknown_4E_243[0x1F6];
    uint16_t flags_244;
    uint8_t unknown_246_496[0x251];
    uint8_t flags_497;
    uint8_t unknown_498_4C1[0x2A];
    uint8_t flags_4C2;
};

// Cache fields accessed by function 0x00291720. Field meanings are
// provisional; offsets and widths follow its exported instruction listing.
struct GameTaskResourceCache291720
{
    uint8_t unknown_000_36F[0x370];
    void* resource_370;
    uint32_t size_374;
};


// Partial overlapping view used by function 0x002554B0. The byte at +0x22,
// vector at +0xF0, and flag at +0x4BC follow its exported INS listing.
struct GameTaskContext2554B0
{
    uint8_t unknown_00_0B[0x0C];
    uint16_t value_0C;
    uint8_t unknown_0E_21[0x14];
    uint8_t value_22;
    uint8_t unknown_23_EF[0xCD];
    sceVu0FVECTOR vector_F0;
    uint8_t unknown_100_4BB[0x3BC];
    uint8_t flags_4BC;
};

// Partial object and pointed-to float used by function 0x001EA4B0. Only the
// pointer at +0xF8 and float at the pointed-to +0x20 are established by INS.
struct GameTaskFloatOwner1EA4B0
{
    uint8_t unknown_00_F7[0xF8];
    uint32_t value_pointer_F8;
};

struct GameTaskFloatValue1EA4B0
{
    uint8_t unknown_00_1F[0x20];
    float value_20;
};

// Intrusive doubly-linked node and list head accessed by function 0x0027BEF0.
struct GameTaskListNode27BEF0
{
    GameTaskListNode27BEF0* previous_00;
    GameTaskListNode27BEF0* next_04;
};

struct GameTaskList27BEF0
{
    GameTaskListNode27BEF0* first_00;
    GameTaskListNode27BEF0* last_04;
};

// Partial render object from the VU0 matrix copies in function 0x0027FF10.
// The embedded matrix locations and pointer-shaped EE words follow its INS.
struct GameTaskTransformObject27FF10
{
    uint32_t unknown_00;
    uint32_t destination_04;
    uint32_t source_08;
    uint8_t unknown_0C_3F[0x34];
    sceVu0FMATRIX matrix_40;
    sceVu0FMATRIX source_matrix_80;
};

// Partial task view used by setters at 0x00258040-0x00258530.
struct GameTaskSetterObject
{
    uint8_t unknown_000_243[0x244];
    uint16_t flags_244;
    uint16_t value_246; // written by function 0x002584D0
    uint16_t value_248; // written by function 0x00258460
    uint16_t value_24A;
    uint8_t unknown_24C_257[0x0C];
    uint16_t value_258;
    uint16_t value_25A;
    uint16_t value_25C;
    uint8_t unknown_25E_25F[2];
    uint16_t value_260;
    uint8_t unknown_262_263[2];
    float value_264; // written by function 0x002584D0
    float value_268; // written by function 0x00258460
    uint8_t unknown_26C_48E[0x223];
    uint8_t flags_48F;
};

// Partial callback state used by function 0x0023CF20. Field offsets and
// widths follow its exported INS listing; meanings remain provisional.
struct GameLeafObject23CF20
{
    uint8_t unknown_00_03[4];
    int8_t state_04;
    uint8_t unknown_05_131[0x12D];
    uint8_t flags_132;
    uint8_t unknown_133_26B[0x139];
    uint32_t value_26C;
    uint32_t value_270;
    uint32_t value_274;
    uint8_t flags_278;
};

// Partial callback state updated by function 0x00298760. Field offsets and
// widths follow the exported INS listing; meanings remain provisional.
struct GameLeafObject298760
{
    uint8_t unknown_00_7F[0x80];
    uint32_t value_80;
    int16_t counter_84;
};

// Partial task state read by function 0x0025E330. Field widths and offsets
// follow its exported INS listing; meanings remain provisional.
struct GameLeafObject25E330
{
    uint8_t unknown_000_23F[0x240];
    uint16_t value_240;
    uint8_t unknown_242_46D[0x22C];
    uint16_t value_46E;
    uint8_t unknown_470_487[0x18];
    uint8_t flags_488;
    uint8_t unknown_489_279[0x2F1];
    uint16_t value_27A;
    uint8_t unknown_27C_2DB[0x60];
    uint32_t resource_2DC;
};

// Partial task view from the exported listing for function 0x00281950.
struct GameTaskCleanupObject
{
    uint8_t unknown_000_279[0x27A];
    uint16_t value_27A;
    uint8_t unknown_27C_28F[0x14];
    uint32_t unknown_290; // word forwarded to function 0x00148390
    uint8_t unknown_294_A6F[0x7DC];
    uint8_t flags_A70; // address passed to function 0x0027DB90
    uint8_t unknown_A71_AEF[0x47F];
    uint8_t flags_AF0; // tested and cleared by function 0x00281950
};

// The object allocated and initialized by function 0x0026D760. Its allocation
// size and field offsets follow the current wave listing; meanings are provisional.
struct GameTaskPayload26D760
{
    uint32_t value_00;
    uint32_t value_04;
    uint32_t owner_08;
    uint8_t unknown_0C_2F[0x24];
    uint32_t value_30;
    uint32_t value_34;
    uint16_t value_38;
    uint8_t unknown_3A_3B[2];
    uint8_t value_3C;
    uint8_t unknown_3D_3F[3];
};

// Object initialized by 0x0026DAA0. Pointer-shaped words are represented as
// EE words; the destination render object has its own matrix subobject.
struct GameTaskObject26DAA0
{
    uint32_t unknown_00;
    uint32_t render_object_04;
    uint32_t unknown_08_13[3];
    uint32_t source_matrix_14;
    uint32_t model_id_18;
    uint8_t unknown_1C_1F[4];
};

// Alternate partial view used by the VU0 vector setter at 0x0025B750.
struct GameTaskVectorObject25750
{
    uint8_t unknown_000_39F[0x3A0];
    sceVu0FVECTOR vector_3A0;
    float value_3B0;
    uint8_t unknown_3B4_488[0xD5];
    uint8_t flags_489;
};

// func_00222580 requests 0x18 bytes. EE pointers occupy one word.
struct GameTaskPayload22580
{
    GameTaskObject* object;
    int32_t value_04;
    int32_t value_08;
    uint8_t unknown_0C_13[8];
    uint32_t value_14;
};

// func_00223C40 requests 0x0C bytes and stores the address of the
// caller's object pointer in the first word.
struct GameTaskPayload23C40
{
    GameTaskObject** object_slot;
    uint32_t value_04;
    uint8_t unknown_08_0B[4];
};

// Payload allocated by function 0x00248730 (0x1C bytes).
struct GameTaskPayload248730
{
    uint8_t unknown_00_13[0x14];
    uint32_t value_14;
    uint8_t unknown_18;
    uint8_t value_19;
    uint8_t unknown_1A_1B[2];
};


// UI initialization state read and written by function 0x00207660. Field
// offsets follow its exported INS listing; semantic names remain provisional.
struct GameLeafObject207660
{
    uint32_t context_00;
    uint32_t unknown_04;
    uint32_t default_object_08;
    uint32_t resources_0C[0x15];
    uint32_t active_count_60;
    uint32_t item_count_64;
    uint32_t state_68;
    uint32_t state_6C;
    uint32_t text_resource_70;
    uint32_t handle_74;
};

#endif
