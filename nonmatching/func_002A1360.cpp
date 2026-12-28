#include "ee_integer_types.hpp"
#include "pc_native_primitives.hpp"
#include "ee_vu0_types.hpp"
#include "game_leaf_layouts_2a.hpp"

extern "C" GameLeafOwner2A1500* func_0013F470(void);
extern "C" void func_0013F530(void);
extern "C" uint32_t func_001319B0(void);
typedef int32_t (*CallbackAddress)(GameLeafObject2A1500*);
extern "C" int32_t func_002A1500(GameLeafObject2A1500*);
extern "C" void func_0013F5A0(CallbackAddress);
extern "C" void func_00123360(void*, int32_t);
#ifndef _WIN64
extern "C" void func_00124C48(void*, float, float, float);
#endif
extern "C" void func_00124100(void*, void*, void*);
extern "C" void func_00123F20(void*, void*, void*);
extern "C" void func_0014ACF0(void*, uint32_t, uint32_t);

extern "C" int32_t func_002A1360(GameLeafObject2A1500* object)
{
    GameLeafOwner2A1500* owner = func_0013F470();
    if (owner->active_498 == 0)
    {
        func_0013F530();
        return 0;
    }
    int16_t countdown = object->counter_90;
    object->counter_90 = static_cast<int16_t>(countdown - 1);
    if (countdown == 0)
    {
        object->flags_72 |= 0x400;
        object->counter_90 =
            static_cast<int16_t>((func_001319B0() & 3) * 30 + 0x28);
        func_0013F5A0(func_002A1500);
        return 0;
    }
    for (uint32_t lane = 0; lane < 4; ++lane)
        object->vector_10[lane] = object->vector_00[lane];

    uint8_t state = object->state_8E;
    if (state == 0 || state == 1)
    {
        if (state == 0)
        {
            sceVu0FVECTOR velocity = { 0.0f, 0.0f, 0.0f, 1.0f };
            func_00123360(velocity, static_cast<int32_t>(func_001319B0() & 0xFFF));
            func_00124C48(object->vector_20, 0.0f, 0.0f, 1.0f);
            func_00124100(object->vector_20, object->vector_20, velocity);
            object->value_8C =
                static_cast<uint16_t>((func_001319B0() & 3) * 30 + 0x28);
            state = ++object->state_8E;
        }
        func_00123F20(object->vector_00, object->vector_00, object->vector_20);
        int16_t phase_count = static_cast<int16_t>(object->value_8C);
        object->value_8C = static_cast<uint16_t>(phase_count - 1);
        if (phase_count == 0)
        {
            object->value_8C =
                static_cast<uint16_t>((func_001319B0() & 3) * 30 + 0x28);
            state = ++object->state_8E;
        }
    }
    if (state == 2)
    {
        const int16_t phase_count = static_cast<int16_t>(object->value_8C);
        object->value_8C = static_cast<uint16_t>(phase_count - 1);
        if (phase_count == 0) object->state_8E = 0;
    }
    func_0014ACF0(reinterpret_cast<uint8_t*>(object) + 0x30, 0x880, 1);
    return 0;
}
