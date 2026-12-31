#include "ee_integer_types.hpp"
#include "ee_vu0_types.hpp"
#include "game_leaf_wave_slice_drafts.hpp"

extern "C" volatile uint32_t global_003402CC;

extern "C" uint32_t func_001B3E50(int32_t);
extern "C" int32_t func_001B09B0(uint32_t);
extern "C" int32_t func_002D8260(uint32_t);
extern "C" void func_002D81A0(uint32_t, int32_t);
extern "C" void func_0013F530();
extern "C" int32_t func_001514C0(int32_t, int32_t, int32_t);
extern "C" void func_00151690(int32_t);
extern "C" void func_00156AB0(uint32_t, int32_t, int32_t, int32_t, int32_t);
extern "C" void func_001B3FA0(int32_t, int32_t, int32_t);
extern "C" void func_001B0AF0(uint32_t);
extern "C" void func_001B0A40(uint32_t, int32_t);
extern "C" void func_00151720(int32_t, int32_t);
extern "C" int32_t func_001319B0();
extern "C" int32_t func_002D82A0(uint32_t, int32_t);
extern "C" void func_00246330(void*);
extern "C" void func_002464E0(void*);
extern "C" int32_t func_001556A0(uint32_t, int32_t, int32_t);
extern "C" uint32_t func_001556D0(uint32_t, int32_t, int32_t);
extern "C" void func_00155730(uint32_t, int32_t, int32_t, uint32_t, int32_t);
extern "C" int32_t func_001558B0(uint32_t, int32_t, int32_t);
extern "C" void func_00206FA0(GameLeafObject207E70*);

extern "C" int32_t func_00207260(GameLeafObject207E70* object)
{
    const int32_t state = object->state_04;

    if (state == 3)
    {
        const uint32_t handle = func_001B3E50(1);
        if (func_001B09B0(handle) == 1)
        {
            func_002D81A0(object->resource_74, 4);
            func_0013F530();
        }
        return 0;
    }

    if (state == 2)
    {
        const uint32_t handle = func_001B3E50(2);
        if (func_001B09B0(handle) == 1 &&
            func_002D8260(object->resource_74) == 0)
            func_0013F530();
        return 0;
    }

    if (state == 0)
    {
        const uint32_t handle = func_001B3E50(0);
        if (func_001B09B0(handle) == 1)
        {
            if (global_003402CC != 0)
                func_002D82A0(object->resource_74, 0);
            func_00156AB0(object->owner_00, 0, 7, 0, 1);
            object->state_04 = 1;
        }
        return 0;
    }

    if (state == 1)
    {
        if (func_001514C0(9, 0, 0) != 0)
        {
            func_00151690(5);
            func_00156AB0(object->owner_00, 0, 7, 0, 0);
            func_001B3FA0(3, 0, 0);
            uint32_t handle = func_001B3E50(1);
            func_001B0AF0(handle);
            handle = func_001B3E50(1);
            func_001B0A40(handle, 8);
            func_00151720(0, 8);
            object->state_04 = 3;
            return 0;
        }

        if (func_001514C0(8, 0, 0) != 0)
        {
            const int32_t random = func_001319B0();
            int32_t direction = random & 1;
            if (random < 0 && direction != 0)
                direction -= 2;
            func_002D82A0(object->resource_74, direction + 1);

            alignas(uint32_t) uint8_t temporary[0x3C];
            func_00246330(temporary);
            *reinterpret_cast<uint16_t*>(temporary + 0x20) =
                static_cast<uint16_t>(object->item_6C);
            func_002464E0(temporary);
            func_00151690(3);
            func_00156AB0(object->owner_00, 0, 7, 0, 0);
            func_001B3FA0(0xF, 0, 0);
            uint32_t handle = func_001B3E50(2);
            func_001B0AF0(handle);
            handle = func_001B3E50(2);
            func_001B0A40(handle, 8);
            func_00151720(0, 8);
            object->state_04 = 2;
            return 0;
        }

        const int32_t previous = func_001558B0(object->owner_00, 0, 0);
        if (static_cast<uint32_t>(previous) == static_cast<uint32_t>(object->item_6C))
        {
            if (func_001514C0(7, 1, 0) != 0)
            {
                const int32_t upper = object->group_60;
                if (upper > 9)
                {
                    const int32_t start = func_001556A0(object->owner_00, 0, 0) + 10;
                    int32_t end = upper - 10;
                    if (end >= start)
                        end = start;
                    const uint32_t resource = func_001556D0(object->owner_00, 0, 0);
                    func_00155730(object->owner_00, 0, 0, resource, end);
                }
            }
            else if (func_001514C0(6, 1, 0) != 0)
            {
                int32_t start = func_001556A0(object->owner_00, 0, 0) - 10;
                if (start < 0)
                    start = 0;
                const uint32_t resource = func_001556D0(object->owner_00, 0, 0);
                func_00155730(object->owner_00, 0, 0, resource, start);
            }
        }

        const int32_t current = func_001558B0(object->owner_00, 0, 0);
        if (previous != current)
            func_00151690(2);
    }
    else
    {
        return 0;
    }

    object->item_6C = func_001558B0(object->owner_00, 0, 0);
    if (global_003402CC == 0)
    {
        if (object->item_6C != object->key_68)
            func_002D82A0(object->resource_74, object->item_6C + 3);
    }
    else if (func_002D8260(object->resource_74) == 0)
    {
        global_003402CC = 0;
    }

    func_00206FA0(object);
    return 0;
}
