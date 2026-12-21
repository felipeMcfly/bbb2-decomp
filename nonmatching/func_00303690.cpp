#include "ee_integer_types.hpp"
#include "game_leaf_wave_slice.hpp"

extern "C" void func_00148390(uint32_t resource);
extern "C" void func_001483B0(uint32_t resource, uint32_t context);

extern "C" void func_00303690(GameLeafResourceOwner303690* object,
                                uint32_t context)
{
    if (object == 0)
    {
        return;
    }

    if (context == 0)
    {
        if (object->resource_04 != 0)
        {
            func_00148390(object->resource_04);
        }
        if (object->resource_18 != 0)
        {
            func_00148390(object->resource_18);
        }
        return;
    }

    if (object->resource_04 != 0)
    {
        func_001483B0(object->resource_04, context);
    }
    if (object->resource_18 != 0)
    {
        func_001483B0(object->resource_18, context);
    }
}