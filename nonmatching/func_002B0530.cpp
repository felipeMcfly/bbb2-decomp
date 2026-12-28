#include "game_leaf_state_27xx.hpp"
#include "pc_native_primitives.hpp"

extern "C" void* func_0025A2B0(void);
extern "C" uint32_t func_0016F170(uint32_t type, uint32_t index);
extern "C" void func_0027EC40(uint32_t first, uint32_t second, uint32_t mode,
                                const void* matrix, uint32_t arg4, uint32_t arg5);
extern "C" void* func_00277AC0(GameLeafActorTaskWave* object);
extern "C" int32_t func_002600F0(GameLeafActorTaskWave* object, uint32_t value);
extern "C" void func_00123F20(void* destination, const void* left, const void* right);
extern "C" float func_002599A0(GameLeafActorTaskWave* object, uint32_t value);
extern "C" void func_0025EE20(GameLeafActorTaskWave* object);
extern "C" void* func_00161A00(uint16_t value, uint32_t arg1);
extern "C" void func_00292A00(GameLeafActorTaskWave* object, void* destination,
                                uint32_t value, uint32_t arg3, uint32_t red,
                                uint32_t green, uint32_t blue);
extern "C" void func_00290480(uint16_t value, const void* matrix);
extern "C" void func_0025A2A0(GameLeafActorTaskWave* object, uint32_t event);
extern "C" void func_002B1B40(void);
#ifndef _WIN64
extern "C" void func_00124C48(sceVu0FVECTOR out, float x, float y, float z);
#endif
extern "C" void func_0025C150(GameLeafActorTaskWave* object, const void* vector,
                                uint32_t arg2, uint32_t arg3, uint32_t arg4);
extern "C" void func_0025EE30(GameLeafActorTaskWave* object, uint32_t event);
extern "C" void func_002903B0(uint16_t value, const void* matrix);
extern "C" void func_00124100(void* destination, const void* left, const void* right);
extern "C" void func_002789A0(float value, GameLeafActorTaskWave* object);

extern "C" int32_t func_002B0530(GameLeafActorTaskWave* object)
{
    if (func_0025A2B0() != 0)
    {
        const uint32_t first = func_0016F170(0x2900u, 0u);
        const uint32_t second = func_0016F170(0x2900u, 1u);
        func_0027EC40(first, second, 1u,
                      reinterpret_cast<uint8_t*>(object) +
                          *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(object) + 0x290) + 0x10,
                      0u, 0u);
    }

    int32_t state = object->state_27E;
    if (state == 3)
    {
        goto state_three;
    }
    if (state != 2)
    {
        if (state != 1)
        {
            if (state != 0)
                goto finish;
            const void* const matrix = reinterpret_cast<uint8_t*>(object) +
                *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(object) + 0x290) + 0x10;
            func_00290480(*reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(object) + 0x0C), matrix);
            func_0025A2A0(object, object->active_498 == 0 ? 0xDu : 0xEu);
            func_002B1B40();
            object->flags_48C = static_cast<uint8_t>((object->flags_48C & 0xFEu) | 1u);
            ++object->state_27E;
        }
        {
            sceVu0FVECTOR position;
            func_00124C48(position, 0.0f, -10.0f, 32.0f);
            func_0025C150(object, position, 0u, 0u, 0u);
            func_0025EE30(object, 0x4007u);
            object->counter_A48 = 0;
            object->flags_48C = static_cast<uint8_t>((object->flags_48C & 0xFEu) | 1u);
            ++object->state_27E;
        }
        const int32_t count = object->counter_A48++;
        if (count == 1)
            func_002903B0(*reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(object) + 0x0C),
                          reinterpret_cast<uint8_t*>(object) +
                              *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(object) + 0x290) + 0x10);
        func_0025EE20(object);
        if (reinterpret_cast<uint8_t*>(object->resource_294)[0xA6] == 1)
        {
            sceVu0FVECTOR adjustment;
            func_00124C48(adjustment, 0.0f, -1.4f, 32.0f);
            func_00124100(object->transform_A60, object->transform_A60, adjustment);
            ++object->state_27E;
            goto state_three;
        }
    }
finish:
    object->flags_4BC = static_cast<uint8_t>((object->flags_4BC & 0xF7u) | 8u);
    func_002789A0(0.38f, object);
    return 0;

state_three:
    if (func_00277AC0(object) == 0)
        return func_002600F0(object, 8u);
    func_00123F20(object->transform_F0, object->transform_F0, object->transform_A60);
    object->transform_A60[2] += func_002599A0(object, 0x30Au);
    func_0025EE20(object);
    {
        uint8_t* const target = reinterpret_cast<uint8_t*>(object->resource_294);
        if (target[0xA5] != 0)
        {
            if (func_00161A00(*reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(object) + 0x0C), 0) != 0)
                func_00292A00(object, reinterpret_cast<uint8_t*>(object) + 0x780,
                              target[0xA5], 1u, 0xFFu, 0xFFu, 0xFFu);
            target[0xA5] = 0;
        }
    }
    goto finish;
}
