#include "ee_integer_types.hpp"

struct GameLeafOwner298FA0
{
    uint8_t unknown_00_07[8];
    uint32_t cursor_08;
};

extern "C" uint16_t func_00161410(uint16_t key);
extern "C" int32_t func_002837B0();
extern "C" int32_t func_0023BF10(uint16_t key);
extern "C" int32_t func_001319B0();
extern "C" void func_0023C050(uint16_t key, uint16_t sequence, int32_t mode);

extern "C" int32_t func_00298FA0(GameLeafOwner298FA0* owner);

extern "C" int32_t func_00298FA0(GameLeafOwner298FA0* owner)
{
    uint16_t available[0x35];
    int32_t count = 0;

    for (uint32_t key = 0; key < 0x3500; key += 0x100)
    {
        const uint16_t item = static_cast<uint16_t>(key);
        if (func_00161410(item) != 0xFFFFu &&
            func_002837B0() != 0 && func_0023BF10(item) == 0)
            available[count++] = item;
    }

    const int32_t random_index = func_001319B0() % count;
    uint8_t* const cursor = reinterpret_cast<uint8_t*>(
        static_cast<uintptr_t>(owner->cursor_08));
    const uint16_t sequence = *reinterpret_cast<uint16_t*>(cursor + 4);
    func_0023C050(available[random_index], sequence, 0);
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(owner) + 8) +=
        static_cast<uint32_t>(cursor[2]) * 4u;

    return 1;
}
