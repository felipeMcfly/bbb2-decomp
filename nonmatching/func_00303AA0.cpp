#include "game_leaf_wave_slice.hpp"

extern "C" uint32_t func_002D7D10(uint32_t* object, int32_t count, int32_t enabled);
extern "C" GameLeafCallback303AA0* func_0013F9F0(
    const uint8_t* template_data, uint32_t size, uint32_t arg2, uint32_t arg3,
    uint32_t arg4, uint32_t alignment);
extern "C" const uint8_t global_00303B50[];

extern "C" GameLeafCallback303AA0* func_00303AA0(
    GameLeafOwner303AA0* owner, uint32_t arg2, uint32_t arg3, uint32_t arg4)
{
    const uint32_t resource = func_002D7D10(&owner->subobject_28C, 4, 1);
    GameLeafCallback303AA0* callback = func_0013F9F0(
        global_00303B50, 0x68, arg2, arg3, arg4, 6);

    if (callback != 0)
    {
        callback->subobject_4C = &owner->subobject_28C;
        callback->owner_50 = owner;
        callback->subobject_54 = &owner->subobject_28C;
        callback->value_58 = 0;
        callback->resource_5C = resource;
        callback->value_60 = 0;
        callback->value_64 = 0;
    }
    return callback;
}
