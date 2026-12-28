#include "ee_vu0_types.hpp"
#include "pc_native_primitives.hpp"
#include "game_task_layouts.hpp"

extern "C" uint32_t func_002CB350(uint32_t resource);
extern "C" void func_001241C8(void* vector);
extern "C" void func_00123F20(void* out, const void* source, const void* position);
extern "C" void func_00124C38(void* out, const void* in);
extern "C" void func_0013F530();
extern "C" float func_00131960();
#ifndef _WIN64
extern "C" void func_00124C48(float x, float y, float z, void* out);
#endif
extern "C" void func_00123918(void* out, const void* position, const void* rotation);
extern "C" void func_002242B0(void* matrix, uint32_t resource, uint32_t count,
                               uint32_t type, uint32_t flags, int32_t index);
extern "C" uint32_t func_0016F170(uint32_t size, uint32_t pool);
extern "C" void func_0027E7E0(uint32_t first, uint32_t second, uint32_t type,
                               void* position, uint32_t flags, uint32_t callback);

struct Func00223960Args
{
    GameTaskObject* object;
    int32_t object_generation;
    int32_t countdown;
};

extern "C" uint32_t func_00223960(Func00223960Args* args)
{
    GameTaskObject* object = args->object;
    GameTaskObject* resolved = reinterpret_cast<GameTaskObject*>(
        func_002CB350(object->value_008));
    if (resolved == 0 || args->object_generation != object->value_27A)
    {
        func_0013F530();
        return 0;
    }

    func_001241C8(reinterpret_cast<uint8_t*>(object) + 0x20);
    sceVu0FVECTOR position;
    func_00123F20(position, reinterpret_cast<uint8_t*>(resolved) + 0xF0,
                  reinterpret_cast<uint8_t*>(object) + 0x10);
    func_00124C38(reinterpret_cast<uint8_t*>(object) + 0x20, position);
    if (*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(object) + 0x60) == 0)
    {
        if (args->countdown < 1)
        {
            const uint32_t first = func_0016F170(0x1000, 0);
            const uint32_t second = func_0016F170(0x1000, 1);
            func_0027E7E0(first, second, 0x11,
                          reinterpret_cast<uint8_t*>(object) + 0x20, 0, 0);
            args->countdown = 6;
        }
        else
        {
            --args->countdown;
        }
        return 0;
    }

    sceVu0FVECTOR rotation;
    sceVu0FVECTOR point;
    for (int32_t i = 0; i < 4; ++i)
    {
        rotation[0] = reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(object) + 0x50)[0];
        rotation[1] = reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(object) + 0x50)[1];
        rotation[2] = reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(object) + 0x50)[2];
        rotation[3] = reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(object) + 0x50)[3];
        point[0] = reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(resolved) + 0xF0)[0];
        point[1] = reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(resolved) + 0xF0)[1];
        point[2] = reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(resolved) + 0xF0)[2];
        point[3] = reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(resolved) + 0xF0)[3];
        const float random_x = func_00131960();
        const float x = point[0] + (random_x - 0.5f) * 50.0f;
        const float random_z = func_00131960();
        const float z = point[2] + (random_z - 0.5f) * 50.0f;
        func_00124C48(x, point[1], z, point);
        sceVu0FMATRIX matrix;
        func_00123918(matrix, point, rotation);
        func_00124C38(matrix, rotation);
        func_002242B0(matrix, *reinterpret_cast<uint32_t*>(
                          reinterpret_cast<uint8_t*>(object) + 0x2E0),
                      *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(object) + 8),
                      *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(object) + 0x13),
                      object->value_008, i * 4);
    }
    func_0013F530();
    return 0;
}
