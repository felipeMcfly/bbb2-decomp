#include "ee_integer_types.hpp"
#include "game_leaf_layouts_wave.hpp"

extern "C" void func_00149D70(uint32_t object);
extern "C" uint32_t func_00125B50(uint32_t value);

extern "C" void func_002FC850(GameLeafOwner2FC850* owner)
{
    uint32_t index;
    uint32_t cursor;
    uint32_t count;

    index = 0;
    cursor = 0;
    count = owner->count_13;
    while (index < count)
    {
        func_00149D70(owner->allocation_00 + cursor + 0x80);
        index += 1;
        cursor += 0xA0;
    }
    func_00125B50(owner->allocation_00);
}
