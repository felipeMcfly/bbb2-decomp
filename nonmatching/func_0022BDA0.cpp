#include "ee_integer_types.hpp"

extern "C" void func_00154150(uint32_t* item);
extern "C" uint32_t func_00125B50(uint32_t* items);

struct GameLeafRecord22BDA0
{
    uint32_t* items_00;
    uint8_t unknown_04_0F[0x0C];
    int32_t count_10;
};

extern "C" void func_0022BDA0(GameLeafRecord22BDA0* record)
{
    if (record->count_10 > 0)
    {
        int16_t count = 0;
        uint32_t offset = 0;
        do
        {
            func_00154150(reinterpret_cast<uint32_t*>(
                reinterpret_cast<uint8_t*>(record->items_00) + offset));
            count = static_cast<int16_t>(count + 1);
            offset += 0xA0;
        } while (count < record->count_10);
    }
    record->items_00 = reinterpret_cast<uint32_t*>(
        func_00125B50(record->items_00));
}
