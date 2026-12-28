#include "game_task_layouts.hpp"
#include "pc_native_primitives.hpp"

extern "C" void func_00124260(const sceVu0FVECTOR vector);
extern "C" float func_00124200(const sceVu0FVECTOR first,
                                const sceVu0FVECTOR second);
extern "C" int32_t func_002C6760(int16_t value);
extern "C" int32_t func_002C6710(int16_t value);
#ifndef _WIN64
extern "C" void func_00124C48(sceVu0FVECTOR output, float x, float y, float z);
#endif
extern "C" float func_00122B70(const sceVu0FVECTOR vector);
extern "C" uint32_t func_0024B790(void);
extern "C" void func_00124100(sceVu0FVECTOR output,
                               const sceVu0FVECTOR value, uint32_t angle);

extern "C" uint8_t func_00279210(GameTaskObject* object,
                                  sceVu0FVECTOR direction,
                                  sceVu0FVECTOR output)
{
    func_00124260(direction);

    for (uint32_t i = 0; i < 4; ++i)
        output[i] = object->vector_110[i];

    if (object->state_280 != 0u)
    {
        const sceVu0FVECTOR& stored_output = object->vector_880;
        const sceVu0FVECTOR& stored_direction = object->vector_870;

        for (uint32_t i = 0; i < 4; ++i)
        {
            output[i] = stored_output[i];
            direction[i] = stored_direction[i];
        }
        output[1] = 0.0f;
        direction[1] = 0.0f;

        func_00124200(output, output);
        return static_cast<uint8_t>(
            func_00124200(direction, direction) > 0.0f && object->value_86C == 3u
                ? 2u
                : 0u);
    }

    const int32_t x = func_002C6760(object->value_00E);
    const int32_t z = func_002C6710(object->value_00E);
    func_00124C48(direction, static_cast<float>(x), 0.0f,
                  static_cast<float>(-z));

    uint8_t result = static_cast<uint8_t>(
        func_00122B70(direction) >= 1.0f ? 1u : 0u);
    if (func_00122B70(direction) >= 90.0f)
        result = 2u;

    func_00124100(direction, direction, func_0024B790());
    direction[1] = 0.0f;
    func_00124200(direction, direction);
    for (uint32_t i = 0; i < 4; ++i)
        output[i] = object->vector_110[i];

    return result;
}