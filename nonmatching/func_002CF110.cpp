#include "game_leaf_layouts_2d.hpp"

extern "C" int32_t func_0027C1A0(void*);
extern "C" void func_0013F530();
extern "C" float func_0030C0D0(void*);
extern "C" void func_00123408(float, void*);
extern "C" void func_00124C38(sceVu0FVECTOR, void*);
extern "C" void func_0027DC60(void*, sceVu0FVECTOR);

extern "C" int32_t func_002CF110(GameLeafObject2CF110* object)
{
    alignas(16) float transform[16]{};
    uint16_t counter;
    uint8_t state;

    if (func_0027C1A0(object->subobject_C0) != 0) {
        func_0013F530();
        return 0;
    }

    state = object->state_242;
    if (state != 1) {
        if (state == 0) {
            counter = object->counter_240;
            object->counter_240 = (uint16_t)(counter + 1);
            if (counter >= 2) {
                object->flags_243 = (uint8_t)((object->flags_243 & 0xFEu) | 1u);
                object->counter_240 = 0;
                object->state_242 = (uint8_t)(state + 1);
            }
        }
    }

    counter = object->counter_240;
    object->counter_240 = (uint16_t)(counter + 1);
    if (counter >= 10) {
        func_0013F530();
        return 0;
    }

    func_00123408(func_0030C0D0((uint8_t*)object + 0x20), transform);
    func_00124C38(transform, object->vector_10);
    func_0027DC60((uint8_t*)object + 0x40, transform);
    return 0;
}
