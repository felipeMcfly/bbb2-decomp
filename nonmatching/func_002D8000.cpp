#include "game_leaf_wave_slice_continuation.hpp"

extern "C" int32_t func_002D9EC0(uint32_t* output, uint32_t resource,
                                  uint32_t extra);
extern "C" uint32_t func_002E51D0(uint32_t resource);
extern "C" uint32_t func_002E5140(uint32_t resource);
extern "C" uint32_t func_002E52C0(uint32_t resource, int32_t index);
extern "C" uint32_t func_00137D70(uint32_t resource);
extern "C" uint32_t func_0030A940(uint32_t resource, uint32_t count,
                                   uint32_t flags);
extern "C" void func_002D9CA0(GameLeafObject2D8000* object,
                               uint32_t resource, uint32_t mode);

extern "C" int32_t func_002D8000(float delta, GameLeafObject2D8000* object,
                                  uint32_t extra)
{
    if ((object->flags_88 & 0x100u) != 0)
        return 0;

    const float minimum = 0.006666667f;
    float speed;
    if (delta > 0.0f)
        speed = delta < minimum ? minimum : delta;
    else if (delta < 0.0f)
        speed = delta > -minimum ? -minimum : delta;
    else
        speed = minimum;

    if (object != 0)
    {
        object->speed_8C = speed;
        object->flags_88 |= 0x20u;
        object->current_20 = -1;
        object->current_30 = -1;
    }
    object->flags_88 |= 0x100u;

    uint32_t selected = 0;
    const int32_t count = func_002D9EC0(&selected, object->resource_A0, extra);
    if (count == -1)
        return 0;
    object->sequence_CC = count;

    uint32_t resource;
    if (count == 0)
        resource = func_00137D70(object->resource_A0);
    else
    {
        resource = func_002E51D0(object->resource_A0);
        resource = func_002E5140(resource);
        resource = func_002E52C0(resource, count - 1);
        resource = func_00137D70(resource);
    }
    if (resource == 0)
        return 0;

    object->value_38 = func_0030A940(resource, selected, 0x3Fu);
    object->owner_44 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(object));
    object->current_40 = -1;
    object->current_3C = -1;
    func_002D9CA0(object, selected, 1);
    return 1;
}
