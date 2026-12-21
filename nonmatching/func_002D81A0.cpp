#include "ee_integer_types.hpp"
#include "game_leaf_layouts_2d.hpp"

struct GameLeafOwner2D81A0
{
    uint8_t unknown_00_17[0x18];
    uint32_t resource_18[3];
    uint8_t unknown_24_77[0x54];
    uint8_t subobject_78[1];
    uint8_t unknown_79_C3[0x4B];
    int32_t status_C4;
};

extern "C" int32_t func_0030A170(uint32_t resource);
extern "C" void func_002DA680(void* subobject, int32_t value);
extern "C" void func_00131B10(uint32_t value);

extern "C" int32_t func_002D81A0(GameLeafOwner2D81A0* owner, uint32_t value)
{
    owner->status_C4 = -1;
    if (owner != 0)
    {
        uint32_t* const resources = owner->resource_18;
        int32_t result = func_0030A170(resources[0]);
        if (result < -1)
        {
            result = func_0030A170(resources[0]);
            if (result >= -1)
            {
                result = func_0030A170(resources[0]);
                if (result < -1)
                {
                    result = func_0030A170(resources[0]);
                    resources[2] = static_cast<uint32_t>(result);
                }
                else
                {
                    resources[2] = 0xFFFFFFFFu;
                }
            }
            else
            {
                resources[2] = 0xFFFFFFFFu;
            }
        }
        else
        {
            resources[2] = 0xFFFFFFFFu;
        }
    }

    func_002DA680(&owner->subobject_78[0], 0);
    func_00131B10(value);
    return 1;
}