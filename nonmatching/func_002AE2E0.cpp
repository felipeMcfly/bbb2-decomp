#include "game_leaf_layouts_2a.hpp"

extern "C" void* func_0013F470(void);
extern "C" int64_t func_0027C1A0(void*);
extern "C" void func_0013F530(void);
extern "C" int32_t func_0027DC60(void*, void*);

extern "C" int64_t func_002AE2E0(GameLeafObject2AE2E0* object)
{
    uint8_t* state = static_cast<uint8_t*>(func_0013F470());
    sceVu0FVECTOR* state_vector =
        reinterpret_cast<sceVu0FVECTOR*>(state + 0xF0);
    for (int32_t i = 0; i < 4; ++i)
        object->vector_50[i] = object->vector_40[i];
    for (int32_t i = 0; i < 4; ++i)
        object->vector_40[i] = (*state_vector)[i];

    if (func_0027C1A0(&object->unknown_100_27F[0]) != 0)
    {
        func_0013F530();
        return 0;
    }

    if (object->counter_280 != 0)
        object->counter_280 = static_cast<int16_t>(object->counter_280 - 1);
    uint8_t* object_bytes = reinterpret_cast<uint8_t*>(object);
    if (func_0027DC60(object_bytes + 0x80, object_bytes + 0x10) != 0)
        func_0013F530();
    return 0;
}
