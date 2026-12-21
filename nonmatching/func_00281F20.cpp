#include "ee_integer_types.hpp"
#include "ee_vu0_types.hpp"
#include "game_task_layouts.hpp"

extern "C" int32_t func_00277AC0(GameTaskObject* object);
extern "C" int32_t func_002600F0(GameTaskObject* object, uint32_t selector);
extern "C" void func_0025EE30(GameTaskObject* object, uint32_t task_id);
extern "C" int32_t func_0025EE20(GameTaskObject* object);
extern "C" uint32_t func_002771D0(GameTaskObject* object, uint32_t selector);
extern "C" void func_00124200(sceVu0FVECTOR* output,
                               const sceVu0FVECTOR* input);
extern "C" void func_00123FF0(float scale, sceVu0FVECTOR* output,
                               const sceVu0FVECTOR* input);
extern "C" void func_00123F20(sceVu0FVECTOR* output,
                               const sceVu0FVECTOR* input,
                               const sceVu0FVECTOR* origin);
extern "C" float func_0030C0D0(const sceVu0FVECTOR* input);
extern "C" void func_00291DC0(float parameter,
                               const sceVu0FVECTOR* position,
                               uint32_t resource, uint32_t mode,
                               uint8_t value_13, uint32_t value_08);
extern "C" void func_002789A0(GameTaskObject* object, float parameter);

extern "C" int32_t func_00281F20(GameTaskObject* object, uint32_t task_id)
{
    int32_t value = func_00277AC0(object);
    uint8_t* const bytes = reinterpret_cast<uint8_t*>(object);
    if (value != 0)
        return func_002600F0(object, 9u);

    if (object->state_27E != 1)
    {
        if (object->state_27E == 0)
        {
            object->flags_48C = static_cast<uint8_t>(object->flags_48C & 0xFEu);
            func_0025EE30(object, task_id);
            object->value_A48 = 0;
            object->value_A4C = 0;
            object->unknown_27F = 0;
            object->state_27E = static_cast<int8_t>(object->state_27E + 1);
        }
        else
        {
            GameTaskOwnerState* const owner = object->owner_294;
            if (owner->state_A5 == 1)
                func_002789A0(object, 0.38f);
            return 0;
        }
    }

    value = func_0025EE20(object);
    if (object->unknown_27F != 0)
    {
        GameTaskOwnerState* const owner = object->owner_294;
        uint8_t* const owner_bytes = reinterpret_cast<uint8_t*>(owner);
        const int32_t state = static_cast<int8_t>(owner_bytes[0xA4]);
        if (static_cast<uint32_t>(state - 1) < 2u)
        {
            const uint32_t resource = func_002771D0(
                object, static_cast<uint32_t>(object->value_27A) + 9u);
            if (resource != 0)
                object->value_A48 = resource;
        }
    }
    object->unknown_27F = 1;
    GameTaskOwnerState* const owner = object->owner_294;
    uint8_t* const owner_bytes = reinterpret_cast<uint8_t*>(owner);
    if (object->value_A4C == 0 && owner_bytes[0xA6] == 1)
    {
        object->value_A4C = 1;
        if (object->value_27A == 0x1002)
        {
            sceVu0FVECTOR position;
            const sceVu0FVECTOR* const source =
                reinterpret_cast<const sceVu0FVECTOR*>(bytes + 0x110);
            func_00124200(&position, source);
            func_00123FF0(10.0f, &position, &position);
            func_00123F20(&position, &position,
                          reinterpret_cast<const sceVu0FVECTOR*>(bytes + 0xF0));
            func_00291DC0(func_0030C0D0(source), &position,
                          object->value_2E0, 2u, object->value_013,
                          object->value_008);
        }
    }
    if (value != 0)
        return func_002600F0(object, 1u);

    if (owner->state_A5 == 2 && object->value_A48 != 0)
        return func_002600F0(object, object->value_A48 & 0xFFFFu);
    if (owner->state_A5 == 1)
        func_002789A0(object, 0.38f);
    return 0;
}
