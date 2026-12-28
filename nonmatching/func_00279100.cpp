#include "game_task_layouts.hpp"
#include "pc_native_primitives.hpp"

#ifndef _WIN64
extern "C" void func_00124C48(sceVu0FVECTOR output, float x, float y, float z);
#endif
extern "C" float func_00124200(const sceVu0FVECTOR a, const sceVu0FVECTOR b);
extern "C" float func_00122C80(const sceVu0FVECTOR a, const sceVu0FVECTOR b);
extern "C" void func_00123360(void* output, int32_t type);
extern "C" void func_00124100(sceVu0FVECTOR output, const sceVu0FVECTOR value,
                                const void* transform);

extern "C" void func_00279100(float factor, GameLeafObject288CE0* object,
                                const sceVu0FVECTOR target);

extern "C" void func_00279100(float factor, GameLeafObject288CE0* object,
                                const sceVu0FVECTOR target)
{
    if (factor <= 0.0f)
        return;

    sceVu0FVECTOR direction;
    sceVu0FMATRIX rotation;
    func_00124C48(direction, target[0], 0.0f, target[2]);
    if (func_00124200(direction, direction) <= 0.0001f)
        return;

    if (func_00122C80(object->vector_110, direction) < -0.985f)
    {
        func_00123360(rotation, 0x71);
        func_00124100(direction, direction, rotation);
    }

    object->vector_110[0] += factor * (direction[0] - object->vector_110[0]);
    object->vector_110[1] = 0.0f;
    object->vector_110[2] += factor * (direction[2] - object->vector_110[2]);
    func_00124200(object->vector_110, object->vector_110);
}
