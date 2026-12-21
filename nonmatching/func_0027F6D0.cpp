// Provisional C++98 reconstruction from the exported INS listing.
#include "game_leaf_wave_slice.hpp"

extern "C" uint32_t func_0024C590(void);
extern "C" uint32_t func_0027DC60(void* destination, void* source);
extern "C" void func_0013F530(void);

extern "C" int32_t func_0027F6D0(GameLeafObject27F6D0* object)
{
    if (func_0024C590() == 2)
    {
        func_0013F530();
    }
    else
    {
        object->value_0F0 = func_0027DC60(object->subobject_070,
                                          object->subobject_010);
        if (object->counter_174 < 0x0F)
            object->counter_174 = static_cast<int16_t>(object->counter_174 + 1);

        object->value_170 =
            (static_cast<float>(object->counter_174) / 15.0f) * 15.0f * 0.9f;
        if (object->value_0F0 != 0)
            func_0013F530();
    }
    return 0;
}
