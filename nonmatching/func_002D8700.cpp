#include "ee_integer_types.hpp"
#include "game_leaf_layouts_2d.hpp"

struct GameLeafCleanupOwner2D8700
{
    uint32_t unknown_00_07[2];
    uint32_t resource_groups_08[4][4];
    uint32_t resource_slots_48[10];
    uint8_t unknown_70_87[0x18];
    uint32_t flags_88;
};

extern "C" void func_0030A720(uint32_t resource);
extern "C" void func_00125B50(GameLeafCleanupOwner2D8700* owner);

extern "C" void func_002D8700(GameLeafCleanupOwner2D8700* owner)
{
    uint32_t index;
    for (index = 0; index < 4; ++index)
    {
        const uint32_t resource = owner->resource_groups_08[index][0];
        if (resource != 0)
        {
            func_0030A720(resource);
        }
    }

    for (index = 0; index < 10; ++index)
    {
        if (owner->resource_slots_48[index] != 0)
        {
            func_0030A720(owner->resource_slots_48[index]);
            owner->resource_slots_48[index] = 0;
        }
    }

    if ((owner->flags_88 & 0x40u) == 0)
    {
        func_00125B50(owner);
    }
}