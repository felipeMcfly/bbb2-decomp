#include "ee_leaf_types.hpp"

extern "C" void func_001531B0(uint32_t address);
extern "C" uint32_t func_00125B50(uint32_t value);

extern "C" void func_0020A280(GameLeafOwner200BF0* owner)
{
    int16_t index = 0;
    if (owner->count_04 > 0)
    {
        do
        {
            func_001531B0(owner->allocation_00 + static_cast<uint32_t>(index) * 0xA0);
            index = static_cast<int16_t>(index + 1);
        }
        while (static_cast<int32_t>(index) < owner->count_04);
    }

    owner->allocation_00 = func_00125B50(owner->allocation_00);
    owner->allocation_08 = func_00125B50(owner->allocation_08);
}
