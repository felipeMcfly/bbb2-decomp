#include "game_leaf_wave_slice_continuation.hpp"

extern "C" uint32_t func_0013F470(void);
extern "C" int32_t func_0027C1A0(void* object);
extern "C" void func_0013F530(void);
extern "C" void func_0027DAE0(void* object, uint32_t mode);
extern "C" float func_0030C0D0(const sceVu0FVECTOR* position);
extern "C" void func_00123408(void* output, float value);
extern "C" void func_00124C38(const void* transform, const void* object);
extern "C" int32_t func_0027DC60(void* destination, const void* source);
extern "C" void func_002D1D20(uint32_t task, uint32_t selector);

extern "C" int32_t func_002D1920(GameLeafObject2D1920* object)
{
    const uint32_t task = func_0013F470();
    if (func_0027C1A0(reinterpret_cast<uint8_t*>(object) + 0x150) != 0)
    {
        func_0013F530();
        return 0;
    }

    if (object->mode_45 == 2)
    {
        if (object->state_2D4 == 0)
        {
            const uint16_t count = object->counter_40;
            object->counter_40 = static_cast<uint16_t>(count + 1);
            if (count > 9)
            {
                object->state_2D4 = 1;
                func_002D1D20(task, object->selector_44);
            }
        }
        if (object->active_2D0 == 0)
        {
            func_0013F530();
            return 0;
        }
    }
    else
    {
        if (object->mode_45 != 1)
        {
            if (object->mode_45 != 0 || object->active_2D0 == 0)
                goto update;
            ++object->mode_45;
        }
        const uint16_t count = object->counter_40;
        object->counter_40 = static_cast<uint16_t>(count + 1);
        if (count > 0x3B)
        {
            func_0027DAE0(object->first_animation_50, 1);
            func_0027DAE0(object->second_animation_D0, 1);
            object->counter_40 = 0;
            ++object->mode_45;
        }
    }

update:
    {
        uint8_t transform[0x40];
        func_00123408(transform, func_0030C0D0(&object->position_20));
        func_00124C38(transform, object);
        object->active_2D0 = func_0027DC60(object->first_animation_50, transform) == 0;
        object->active_2D0 |= func_0027DC60(object->second_animation_D0, transform) == 0;
    }
    return 0;
}
