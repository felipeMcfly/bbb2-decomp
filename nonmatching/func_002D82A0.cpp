#include "game_leaf_layouts_2d.hpp"

extern "C" int16_t func_0030A170(const uint8_t* resource);
extern "C" void func_002DA680(void* subobject, int32_t value);
extern "C" int16_t func_002EA800(int16_t id, int32_t index);
extern "C" void func_00131B30(int16_t value, int32_t mode);

static int16_t lookup_resource(uint32_t resource)
{
    return func_0030A170(reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>(resource)));
}

extern "C" int32_t func_002D82A0(GameLeafOwner2D82A0* owner, int32_t index)
{
    if (owner != 0)
    {
        int16_t result = lookup_resource(owner->resource_18[0]);
        if (result >= -1)
            result = -1;
        else
            result = lookup_resource(owner->resource_18[0]);

        if (result < -1)
        {
            owner->resource_18[2] = 0xFFFFFFFFu;
        }
        else
        {
            result = lookup_resource(owner->resource_18[0]);
            if (result >= -1)
                result = -1;
            else
                result = lookup_resource(owner->resource_18[0]);
            owner->resource_18[2] = static_cast<uint32_t>(static_cast<int32_t>(result));
        }
    }

    func_002DA680(reinterpret_cast<uint8_t*>(owner) + 0x78, 0);
    owner->value_C4 = index;
    const int16_t selected = static_cast<int16_t>(func_002EA800(owner->id_AC, index));
    if (selected >= 0)
        func_00131B30(selected, 0);
    return selected >= 0;
}
