#include "game_leaf_layouts_2a.hpp"

extern "C" void func_00123F20(void*, void*, void*);
extern "C" int64_t func_0027C1A0(void*);
extern "C" void func_0013F530(void);
extern "C" void func_00124C38(void*, void*);

extern "C" int64_t func_002BE2F0(GameLeafObject2BE2F0* object)
{
    for (int32_t i = 0; i < 4; ++i)
        object->vector_10[i] = object->vector_00[i];
    func_00123F20(object, object, &object->unknown_20_7F[0]);

    if (func_0027C1A0(&object->subobject_90[0]) != 0)
    {
        func_0013F530();
        return 0;
    }

    object->counter_80 = static_cast<uint16_t>(object->counter_80 - 1);
    if (object->counter_80 == 0)
        func_0013F530();
    else
        func_00124C38(&object->unknown_20_7F[0x10], object);
    return 0;
}
