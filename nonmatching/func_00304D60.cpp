#include "ee_integer_types.hpp"

struct Func00304D60Owner
{
    uint32_t table_address;
    uint8_t unknown_004_01B[0x18];
    int16_t index_01C;
};

struct Func00304D60Table
{
    uint32_t count;
    uint32_t offsets[1];
};

extern "C" int32_t func_00304D60(const Func00304D60Owner* owner)
{
    const Func00304D60Table* table;
    const uint8_t* cursor;
    uint16_t value;
    int32_t index;

    table = reinterpret_cast<const Func00304D60Table*>(
        static_cast<uintptr_t>(owner->table_address));
    index = static_cast<int32_t>(owner->index_01C);
    if (static_cast<uint32_t>(index) >= table->count)
    {
        return 0;
    }

    cursor = reinterpret_cast<const uint8_t*>(table) + table->offsets[index];
    value = *reinterpret_cast<const uint16_t*>(cursor);
    while (value != 0x8000)
    {
        if (value > 0x810F && value < 0x8200)
        {
            return static_cast<int32_t>(value) - 0x810F;
        }
        cursor += sizeof(uint16_t);
        value = *reinterpret_cast<const uint16_t*>(cursor);
    }
    return 0;
}