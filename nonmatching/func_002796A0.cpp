#include "ee_vu0_types.hpp"
#include "pc_native_primitives.hpp"
#include "game_task_layouts.hpp"

extern "C" int32_t func_002C6760(int16_t value);
extern "C" int32_t func_002C6710(int16_t value);
#ifndef _WIN64
extern "C" void func_00124C48(float x, float y, float z,
                               sceVu0FVECTOR* destination);
#endif
extern "C" float func_00122B70(const sceVu0FVECTOR* vector);
extern "C" uint32_t func_0024B790(void);
extern "C" void func_00124100(sceVu0FVECTOR* destination,
                               const sceVu0FVECTOR* source,
                               uint32_t mode);
extern "C" void func_00124200(sceVu0FVECTOR* destination,
                               const sceVu0FVECTOR* source);

extern "C" uint8_t func_002796A0(GameLeafObject288CE0* object,
                                 sceVu0FVECTOR* direction,
                                 sceVu0FVECTOR* output)
{
    const int16_t angle = *reinterpret_cast<const int16_t*>(
        reinterpret_cast<const uint8_t*>(object) + 0x0E);
    const float x = static_cast<float>(func_002C6760(angle));
    const float z = static_cast<float>(-func_002C6710(angle));

    func_00124C48(x, 0.0f, z, direction);

    const float magnitude = func_00122B70(direction);
    uint8_t result = magnitude < 1.0f ? 1 : 0;
    if (!(func_00122B70(direction) < 90.0f))
        result = 2;

    func_00124100(direction, direction, func_0024B790());
    direction[0][1] = 0.0f;
    func_00124200(direction, direction);

    const sceVu0FVECTOR* source = reinterpret_cast<const sceVu0FVECTOR*>(
        reinterpret_cast<const uint8_t*>(object) + 0x110);
    for (int i = 0; i < 4; ++i)
        (*output)[i] = (*source)[i];

    return result;
}