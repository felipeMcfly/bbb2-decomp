#include "ee_vu0_types.hpp"
#include "pc_native_primitives.hpp"
#include "game_leaf_state_27xx.hpp"
#include "game_task_layouts.hpp"

extern "C" int32_t func_00277AC0(GameLeafActorTaskWave* object);
extern "C" int32_t func_002600F0(GameLeafActorTaskWave* object, int32_t code);
extern "C" void func_0025EE30(GameLeafActorTaskWave* object, uint32_t code);
extern "C" int32_t func_0025EE20(GameLeafActorTaskWave* object);
extern "C" void func_0025A2A0(GameLeafActorTaskWave* object, int32_t value);
extern "C" int32_t func_002771D0(GameLeafActorTaskWave* object, uint32_t value);
extern "C" void func_00257190(GameLeafActorTaskWave* object, int32_t value);
extern "C" void func_00257400(GameLeafActorTaskWave* object);
extern "C" void* func_00149BF0(void* object, int32_t index, int32_t mode);
extern "C" void func_00123818(float angle, void* output, const void* input);
extern "C" void func_00124090(void* output, const void* first, const void* second);
extern "C" void func_00123360(void* memory, uint32_t size);
#ifndef _WIN64
extern "C" void func_00124C48(float x, float y, float z, void* output);
#endif
extern "C" void func_00124C38(void* output, const void* input);
extern "C" void func_00210D80(const void* transform, uint32_t model, uint32_t part,
                               uint8_t helper, uint32_t context, uint32_t owner);
extern "C" void func_00211D40(const void* transform, uint32_t model, uint32_t part,
                               uint8_t helper, uint32_t owner, uint32_t active,
                               uint32_t zero);
extern "C" void func_00212120(GameLeafActorTaskWave* object, int32_t value);
extern "C" void func_002789A0(float value, GameLeafActorTaskWave* object);

extern "C" int32_t func_0020F9D0(GameLeafActorTaskWave* object,
                                 uint32_t event_code)
{
    uint8_t* const bytes = reinterpret_cast<uint8_t*>(object);
    if (func_00277AC0(object) != 0)
        return func_002600F0(object, 9);

    if (object->state_27E != 1)
    {
        if (object->state_27E != 0)
        {
            func_002789A0(0.3799999952316284f, object);
            return 0;
        }

        object->flags_48C = static_cast<uint8_t>(object->flags_48C & 0xFE);
        func_0025EE30(object, event_code);
        object->counter_A48 = 0;
        object->counter_A4C = 0;
        object->state_27F = 0;
        object->state_27E = static_cast<int8_t>(object->state_27E + 1);

        if (object->active_498 != 0)
        {
            if (object->kind_27A == 0x1005)
                func_0025A2A0(object, 0xB);
            else if (object->kind_27A == 0x1003)
                func_0025A2A0(object, 7);
            else if (object->kind_27A == 0x1002)
                func_0025A2A0(object, 5);
            else if (object->kind_27A == 0x1001)
                func_0025A2A0(object, 3);
            else if (object->kind_27A == 0x1000)
                func_0025A2A0(object, 1);
        }
    }

    const int32_t action_result = func_0025EE20(object);
    GameTaskOwnerState* const owner = reinterpret_cast<GameTaskOwnerState*>(
        static_cast<uintptr_t>(object->resource_294));

    if (object->state_27F != 0 &&
        (owner->state_A5 == 1 || owner->state_A5 == 2))
    {
        const int32_t resource = func_002771D0(
            object, static_cast<uint32_t>(object->kind_27A) + 9U);
        if (resource != 0)
            object->counter_A48 = resource;
    }

    object->state_27F = 1;
    if (object->counter_A4C == 0 && owner->unknown_A6 == 1)
        object->counter_A4C = 1;

    if (owner->state_A7 == 1)
    {
        if (object->kind_27A == 0x1009)
            func_00257190(object, 0xC);
        else
            func_00257400(object);
        owner->state_A7 = 0;
    }

    if (owner->unknown_A6 >= 1 && owner->unknown_A6 <= 5)
    {
        const int32_t state = owner->unknown_A6;
        float source_transform[16];
        float transform[12];
        sceVu0FVECTOR position;
        void* const resource = func_00149BF0(bytes + 0x28C, 0, 0);
        const float scale = (state == 2) ? 14.0f : ((state == 6) ? 15.0f : 10.0f);

        if (state == 1)
            func_00123818(-2.013275f, source_transform, &object->movement_110);
        else if (state == 2)
            func_00123818(0.0f, source_transform, &object->movement_110);
        else if (state == 3)
            func_00123818(4.084f, source_transform, &object->movement_110);
        else if (state == 4)
            func_00123818(0.942f, source_transform, &object->movement_110);
        else
            func_00123818(5.655f, source_transform, &object->movement_110);

        func_00124090(transform, resource, source_transform);
        func_00123360(source_transform, 0x800);
        func_00124090(transform, source_transform, transform);

        const float x = object->movement_110[0] * scale +
                        static_cast<float*>(resource)[12];
        const float y = static_cast<float*>(resource)[13] - 12.0f;
        const float z = object->movement_110[2] * scale +
                        static_cast<float*>(resource)[14];
        func_00124C48(x, y, z, position);
        func_00124C38(transform, position);

        const uint32_t part = static_cast<uint32_t>((state - 1) * 2 +
            (object->active_498 != 0 ? 1 : 0));
        func_00210D80(transform,
                      *reinterpret_cast<uint32_t*>(bytes + 0x2E0), part,
                      bytes[0x13],
                      static_cast<uint32_t>(reinterpret_cast<uintptr_t>(object) + 0x580),
                      *reinterpret_cast<uint32_t*>(bytes + 8));
        owner->unknown_A6 = 0;
    }
    else if (owner->unknown_A6 == 6)
    {
        uint32_t transform[16];
        uint32_t* const source = static_cast<uint32_t*>(
            func_00149BF0(bytes + 0x28C, 0, 0));
        for (int32_t index = 0; index < 16; ++index)
            transform[index] = source[index];

        float* const position = reinterpret_cast<float*>(transform);
        position[12] += object->movement_110[0] * 15.0f;
        position[13] -= 10.0f;
        position[14] += object->movement_110[2] * 15.0f;
        func_00211D40(transform,
                      *reinterpret_cast<uint32_t*>(bytes + 0x2E0),
                      object->active_498 != 0 ? 0x13U : 0x12U,
                      bytes[0x13], *reinterpret_cast<uint32_t*>(bytes + 8),
                      object->active_498, 0);
        owner->unknown_A6 = 0;
    }
    else if (owner->unknown_A6 == 7)
    {
        func_00212120(object, object->active_498 == 0 ? 0x14 : 0x15);
        owner->unknown_A6 = 8;
    }

    if (owner->unknown_A6 == 8)
        object->flags_4BC = static_cast<uint8_t>((object->flags_4BC & 0x7F) | 0x80);

    if (action_result != 0)
        return func_002600F0(object, 1);

    if (owner->state_A5 == 2 && object->counter_A48 != 0)
        return func_002600F0(object,
                             static_cast<int32_t>(object->counter_A48 & 0xFFFF));

    func_002789A0(0.3799999952316284f, object);
    return 0;
}
