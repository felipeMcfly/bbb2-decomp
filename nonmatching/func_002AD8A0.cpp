// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002AD8A0-0x002AD943; boundary remains provisional.
#include "game_leaf_wave_slice_callbacks.hpp"

extern "C" void func_0027DAE0(void* object);
extern "C" float func_0030C0D0(void* object);
extern "C" void func_00123408(float angle, sceVu0FVECTOR* output);
extern "C" void func_00124C38(sceVu0FVECTOR* destination,
                               const sceVu0FVECTOR* source);
extern "C" uint32_t func_0027DC60(void* object,
                                    const sceVu0FVECTOR* value);
extern "C" void func_0013F530(void);

extern "C" uint32_t func_002AD8A0(GameLeafObject2AD8A0* object)
{
    sceVu0FVECTOR temporary;
    float angle;

    if (object->state_2F0 != 1u) {
        if (object->state_2F0 != 0u)
            return 0;
        object->flags_2F1 = 1;
        func_0027DAE0(object->subobject_70);
        object->state_2F0 = static_cast<uint8_t>(object->state_2F0 + 1u);
    }

    angle = func_0030C0D0(&object->vector_30) + 3.1415927f;
    func_00123408(angle, &temporary);
    func_00124C38(&temporary, &object->vector_10);
    if (func_0027DC60(object->subobject_70, &temporary) != 0)
        func_0013F530();
    return 0;
}
