// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002C0890-0x002C0933; boundary remains provisional.
#include "game_leaf_wave_slice_callbacks.hpp"

extern "C" uint32_t func_0027C1A0(void* object);
extern "C" void func_0013F530(void);
extern "C" void func_00123F20(GameLeafObject2C0890* object,
                                GameLeafObject2C0890* owner,
                                sceVu0FVECTOR* vector);
extern "C" void func_00124C38(sceVu0FVECTOR* destination,
                               const sceVu0FVECTOR* source);
extern "C" uint32_t func_0027DC60(void* object,
                                    const sceVu0FVECTOR* value);

extern "C" uint32_t func_002C0890(GameLeafObject2C0890* object)
{
    int i;
    for (i = 0; i < 4; ++i)
        object->vector_10[i] = object->vector_00[i];

    if (object->flags_290 != 0) {
        func_0013F530();
    } else if (func_0027C1A0(object->subobject_110) != 0) {
        func_0013F530();
    } else {
        func_00123F20(object, object, &object->vector_20);
        object->vector_20[1] += 0.15f;
        func_00124C38(&object->vector_30, &object->vector_00);
        func_0027DC60(object->subobject_90, &object->vector_30);
    }
    return 0;
}
