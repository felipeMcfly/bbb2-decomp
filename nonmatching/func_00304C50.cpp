#include "ee_integer_types.hpp"

// The listing shows a pointer at +0x10 and 8-byte entries containing a word
// followed by two bytes. The remaining bytes are left unnamed.
struct GameLeafRecord30C50
{
    uint32_t value_00;
    uint8_t value_04;
    uint8_t value_05;
    uint8_t unknown_06_07[2];
};

struct GameLeafObject30C50
{
    uint8_t unknown_00_0F[0x10];
    GameLeafRecord30C50* records;
};

extern "C" void func_00304C50(GameLeafObject30C50* object, uint32_t index,
                               uint32_t value, uint8_t value_04, uint8_t value_05)
{
    const uint32_t slot = index & 0xFFu;
    if (slot < 8u && object->records != 0) {
        object->records[slot].value_00 = value;
        object->records[slot].value_04 = value_04;
        object->records[slot].value_05 = value_05;
    }
}