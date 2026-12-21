#ifndef BLEACH_EE_LEAF_TYPES_HPP
#define BLEACH_EE_LEAF_TYPES_HPP

#include "ee_integer_types.hpp"

// External small-data objects are resolved by the isolated linker's $gp.
struct GameContextWide;
struct GameContextState;
struct ContextList;
extern GameContextWide* volatile global_00340904;
extern GameContextState* volatile global_00340928;
extern ContextList* volatile global_00340920;
extern volatile uint8_t global_0034092C;
extern const unsigned char global_0031B910[];

// ELF globals inferred from the Ghidra listing and local EE references.
#define BLEACH_GLOBAL_ADDRESS_00340608 \
    (reinterpret_cast<volatile uint32_t*>(0x00340608u)) // address 0x00340608; returned by function 0x001001E0
#define BLEACH_GLOBAL_00340600 \
    (*reinterpret_cast<volatile uint32_t*>(0x00340600u)) // address 0x00340600; GP leaf 0x001001F0
#define BLEACH_LIBGRAPH_VERSION_END_0031B910 \
    (global_0031B910) // address 0x0031B910; returned by function 0x00100998
#define BLEACH_IPU_COMMAND_REGISTER \
    (*reinterpret_cast<volatile uint32_t*>(0x10002000u)) // EE MMIO address 0x10002000; function 0x00105010
#define BLEACH_IPU_CONTROL_REGISTER \
    (*reinterpret_cast<volatile uint32_t*>(0x10002010u)) // EE MMIO address 0x10002010; function 0x00103E28
#define BLEACH_VIF1_ERROR_REGISTER \
    (*reinterpret_cast<volatile uint32_t*>(0x10003C20u)) // EE MMIO address 0x10003C20; function 0x00101DC8
#define BLEACH_IPU_COMMAND_TABLE \
    (reinterpret_cast<const volatile uint32_t*>(0x0031B9B8u)) // address 0x0031B9B8; function 0x00105010
#define BLEACH_GAME_CONTEXT_00340904 \
    (global_00340904) // game context pointer at 0x00340904, addressed through $gp
#define BLEACH_GAME_CONTEXT_00340928 \
    (global_00340928) // game state pointer at 0x00340928, addressed through $gp
#define BLEACH_GAME_MODE_0034092C \
    (global_0034092C) // mode byte at 0x0034092C, addressed through $gp
#define BLEACH_CONTEXT_LIST_00340920 \
    (global_00340920) // context list pointer; functions 0x00238320-0x00238600
#define BLEACH_GAME_CONTEXT_00340904_RAW \
    (*reinterpret_cast<GameContextWide* volatile*>(0x00340904u)) // queue and mode context; functions 0x00234B90-0x00234DE0
#define BLEACH_GAME_GLOBAL_003408E0 \
    (*reinterpret_cast<volatile uint32_t*>(0x003408E0u)) // GP-relative word, function 0x001FD540
#define BLEACH_GAME_GLOBAL_003408E8 \
    (*reinterpret_cast<volatile uint8_t*>(0x003408E8u)) // GP-relative byte, function 0x0020EB10
#define BLEACH_GAME_GLOBAL_003408E4 \
    (*reinterpret_cast<volatile uint8_t*>(0x003408E4u)) // GP-relative byte, function 0x0020EB20
#define BLEACH_GAME_GLOBAL_003402D0 \
    (*reinterpret_cast<volatile uint32_t*>(0x003402D0u)) // GP-relative word, function 0x0021F740
#define BLEACH_GAME_GLOBAL_00340910 \
    (*reinterpret_cast<volatile uint32_t*>(0x00340910u)) // GP-relative word, function 0x00234020
#define BLEACH_GAME_DATA_0032CE10 \
    (reinterpret_cast<volatile uint32_t*>(0x0032CE10u)) // six initialization words, function 0x00200440
#define BLEACH_GAME_LOOKUP_TABLE_0032E6E8 \
    (reinterpret_cast<const volatile unsigned char*>(0x0032E6E8u)) // 0x24 records of 0x14 bytes, functions 0x00238DD0 and 0x00238E10

struct GameEventPayload
{
    unsigned char unknown_00_27[0x28];
    uint32_t value_28; // offset 0x28, function 0x001EE650
    uint32_t value_2C; // offset 0x2C, function 0x001EE650
    unsigned char unknown_30_33[4];
    uint32_t value_34; // offset 0x34, function 0x001EE640
    uint32_t value_38; // offset 0x38, function 0x001EE630
    uint32_t value_3C; // offset 0x3C, function 0x001EE630
};

union FloatWord
{
    uint32_t bits;
    float value;
};

union EeVector128
{
    uint32_t words[4];
    float floats[4];
};

struct GameContextWide
{
    unsigned char unknown_000_09F[0xA0];
    float value_A0;            // offset 0xA0, function 0x00234DE0
    unsigned char unknown_0A4_1D7[0x134];
    float value_1D8;          // offset 0x1D8, function 0x00234AE0
    uint32_t value_1DC;       // offset 0x1DC, function 0x00234AE0
    EeVector128 value_1E0;    // qword at 0x1E0, function 0x00234DA0
    EeVector128 value_1F0;    // qword at 0x1F0, function 0x00234DA0
    unsigned char unknown_200_203[4];
    uint8_t value_204;         // offset 0x204, function 0x00234DA0
    unsigned char unknown_205_20F[0x0B];
    EeVector128 vector_210;   // qword at 0x210, function 0x00234DE0
    unsigned char unknown_220_22F[0x10];
    EeVector128 queued_vectors_230[64]; // qword entries at 0x230 + index * 0x10, functions 0x00234B90 and 0x00234BE0
    uint8_t queued_vector_count_630; // byte counter at 0x630, functions 0x00234B90 and 0x00234BE0
    unsigned char unknown_631_680[0x50];
    uint8_t state_681;        // offset 0x681, function 0x00234E90
    unsigned char unknown_682_6A3[0x22];
    uint8_t mode_6A4;         // offset 0x6A4, functions 0x00234E30 and 0x00234E50
    uint8_t state_6A5;        // offset 0x6A5, function 0x00234E70
    uint8_t flags_6A6;        // offset 0x6A6, function 0x00234B60
};

struct ContextListNode
{
    uint32_t unknown_00_03;
    ContextListNode* next; // offset 0x04
    uint32_t key; // offset 0x08
    uint16_t type_0C; // offset 0x0C; function 0x002386E0
    unsigned char unknown_0E_13[6];
    uint32_t value_14; // offset 0x14; function 0x002386E0
    unsigned char unknown_18_27[0x10];
    uint32_t value_28; // offset 0x28; function 0x002386E0
    unsigned char unknown_2C_97[0x6C];
    float value_98; // offset 0x98; function 0x00238470
    unsigned char unknown_9C_9E[3];
    uint8_t flags_9F; // offset 0x9F; functions 0x00238320, 0x00238390, 0x00238400 and 0x002386E0
};

struct ContextList
{
    uint32_t unknown_00_03;
    ContextListNode* first; // offset 0x04
};

struct GameLookupRecord
{
    unsigned char unknown_00_07[8];
    uint16_t id; // offset 0x08, function 0x00238DD0
    unsigned char unknown_0A_0B[2];
    uint32_t value_0C; // offset 0x0C, function 0x00238E10
    uint32_t value_10; // offset 0x10, function 0x00238E10
};

struct GameLookupTable
{
    GameLookupRecord records[0x24]; // record stride 0x14, table at 0x0032E6E8
};

// EE CodeWarrior allocates these unsigned byte bitfields from the low bit.
struct GameContextFlagBits
{
    uint8_t bit_0 : 1;
    uint8_t bit_1 : 1;
    uint8_t bit_2 : 1;
    uint8_t bit_3 : 1;
    uint8_t bit_4 : 1;
    uint8_t bit_5 : 1;
    uint8_t bit_6 : 1;
    uint8_t bit_7 : 1;
};

struct GameContextState
{
    unsigned char unknown_000_123[0x124];
    uint16_t value_124;       // offset 0x124, function 0x00244F90
    uint16_t value_126;       // offset 0x126, function 0x00244F70
    unsigned char unknown_128_12C[5];
    union
    {
        uint8_t flags_12D;             // writers 0x0023C140-0x0023C200
        GameContextFlagBits bits_12D;  // readers 0x002460D0 and 0x00246160
    };
    GameContextFlagBits bits_12E;      // reader 0x00246010
    uint8_t unknown_12F;
    GameContextFlagBits bits_130;      // reader 0x00246130
    GameContextFlagBits bits_131;      // readers 0x00245370 and 0x002460A0
    unsigned char unknown_132_201[0xD0];
    uint16_t value_202;       // offset 0x202, functions 0x00244F30 and 0x00244F50
    unsigned char unknown_204_263[0x60];
    uint32_t value_264;       // offset 0x264, function 0x0023C7C0
    unsigned char unknown_268_2CB[0x64];
    uint32_t value_2CC;       // offset 0x2CC, function 0x00244F00
};

struct IpuCommandCache
{
    unsigned char unknown_000_817[0x818];
    uint32_t cached_command_value; // offset 0x818, function 0x00105010
};

struct IndexedValuePair
{
    uint32_t previous_value; // storage base + 0x0C + index * 8, function 0x001079E0
    uint32_t current_value;  // storage base + 0x10 + index * 8, function 0x001079E0
};

struct IndexedValueStorage
{
    uint32_t value_00; // word at the storage pointer, function 0x00107918
    unsigned char unknown_004_00B[8];
    IndexedValuePair entries[1]; // first pair at storage base + 0x0C, function 0x001079E0
};

struct IndexedValueOwner
{
    unsigned char unknown_000_03F[0x40];
    IndexedValueStorage* storage; // pointer at object offset 0x40, function 0x001079E0
};

// Word pair copied in opposite directions by 0x00107B38 and 0x00107B48.
struct MirroredWordState
{
    uint8_t unknown_00_07[8];
    uint32_t word_08;
    uint32_t word_0C;
};

struct CoordinateState
{
    unsigned char unknown_00_03[4];
    int32_t raw_x;      // offset 0x04, function 0x001083D0
    int32_t raw_y;      // offset 0x08, function 0x001083D0
    int32_t scaled_x;   // offset 0x0C, function 0x001083D0
    int32_t scaled_y;   // offset 0x10, function 0x001083D0
};


// Three EE words used by the release loop at function 0x00200BF0.
struct GameLeafOwner200BF0
{
    uint32_t allocation_00;
    int32_t count_04;
    uint32_t allocation_08;
};
#endif
