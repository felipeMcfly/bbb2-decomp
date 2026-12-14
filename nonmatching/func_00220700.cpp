#include "game_effect_layouts.hpp"

extern "C" int32_t func_002205D0(void*);
extern "C" void* func_0013F9F0(int32_t (*)(void*), int32_t, int32_t, int32_t, int32_t, int32_t);
extern "C" void func_00124200(EeVector128*, const EeVector128*);
extern "C" void func_00123FF0(EeVector128*, const EeVector128*, float);
extern "C" void func_00123F20(EeVector128*, const EeVector128*, const EeVector128*);
extern "C" void func_00123918(void*, const EeVector128*, const EeVector128*);
extern "C" void func_00124C38(void*, const EeVector128*);

extern "C" void func_00220700(const EeVector128* vector, const EeVector128* direction,
                              uint32_t value_60, uint32_t value_64,
                              uint32_t value_68, uint32_t value_6C)
{
    GameEffectSetup* object = static_cast<GameEffectSetup*>(
        func_0013F9F0(func_002205D0, 0x270, 0x240, 0x309, 2, 0));
    if (object == 0) {
        return;
    }

    const float component_0 = vector->floats[0];
    const float component_1 = vector->floats[1];
    const float component_2 = vector->floats[2];
    const float component_3 = vector->floats[3];
    object->vector_40.floats[0] = component_0;
    object->vector_40.floats[1] = component_1;
    object->vector_40.floats[2] = component_2;
    object->vector_40.floats[3] = component_3;
    func_00124200(&object->vector_50, direction);
    func_00123FF0(&object->vector_50, &object->vector_50, 4.0f);
    object->value_60 = value_60;
    object->value_64 = value_64;
    object->value_68 = value_68;
    object->value_6C = value_6C;

    EeVector128 temp;
    func_00123F20(&temp, vector, &object->vector_50);
    func_00123918(object, &temp, vector);
    func_00124C38(object, vector);
}
