#include "game_effect_layouts.hpp"

extern "C" void func_00123F20(EeVector128*, const EeVector128*, const EeVector128*);
extern "C" void func_00123238(void*, int16_t);
extern "C" void func_00124090(void*, const void*, const void*);
extern "C" void func_0027DC60(void*, const void*);
extern "C" uint32_t func_0016F170(uint32_t, uint32_t);
extern "C" void func_0027EC70(uint32_t, uint32_t, int32_t, void*, int32_t, int32_t);
extern "C" void func_0013F530(void);
extern "C" void func_001484E0(void*, float, float, float, float);

extern "C" int32_t func_00222960(GameEffectFade* object)
{
    EeVector128 transform[4];
    func_00123F20(&object->vector_30, &object->vector_30, &object->vector_40);
    func_00123238(transform, 0x100);
    func_00124090(object, transform, object);
    func_0027DC60(&object->value_50, object);

    if (object->countdown_D0 > 0) {
        --object->countdown_D0;
    } else {
        object->fade_D4 -= 0.1f;
        if (object->fade_D4 <= 0.0f) {
            uint32_t first = func_0016F170(0x1000, 0);
            uint32_t second = func_0016F170(0x1000, 1);
            func_0027EC70(first, second, 0x10, object, 0, 0);
            func_0013F530();
        }
        func_001484E0(object->render_object_54, 1.0f, 1.0f, 1.0f, object->fade_D4);
    }
    return 0;
}
