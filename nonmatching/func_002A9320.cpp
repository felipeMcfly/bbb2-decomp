#include "game_leaf_layouts_2a.hpp"
#include "pc_native_primitives.hpp"
#include "game_leaf_state_27xx.hpp"

extern "C" GameLeafActorTaskWave* func_0013F470(void);
extern "C" void func_0013F530(void);
extern "C" int32_t func_0025B740(GameLeafActorTaskWave* object);
extern "C" int32_t func_0025B4B0(GameLeafActorTaskWave* object);
extern "C" uint32_t func_001319B0(void);
extern "C" void func_00123EF0(void* destination, const void* left, const void* right);
extern "C" void func_00123FF0(float scale, const void* source, void* destination);
extern "C" void func_00123F20(void* destination, const void* left, const void* right);
extern "C" void func_00123360(void* matrix, uint16_t angle);
#ifndef _WIN64
extern "C" void func_00124C48(sceVu0FVECTOR out, float x, float y, float z);
#endif
extern "C" void func_00124100(void* destination, const void* left, const void* right);
extern "C" void func_00124C38(void* destination, const void* source);
extern "C" void func_0027DC60(void* object, const void* matrix);
extern "C" void func_001484E0(float red, float green, float blue, float alpha,
                                uint32_t resource);
extern "C" uint32_t func_0016F170(uint32_t type, uint32_t index);
extern "C" void func_0027EC70(uint32_t first, uint32_t second, uint32_t mode,
                                const void* matrix, uint32_t arg4, uint32_t arg5);

extern "C" int32_t func_002A9320(GameLeafObject2A9320* object)
{
    GameLeafActorTaskWave* const task = func_0013F470();
    sceVu0FMATRIX temporary;
    sceVu0FVECTOR translation;
    sceVu0FVECTOR camera;
    const uint16_t flags = object->countdown_240;
    object->destination_20[0] = object->source_10[0];
    object->destination_20[1] = object->source_10[1];
    object->destination_20[2] = object->source_10[2];
    object->destination_20[3] = object->source_10[3];
    camera[0] = task->transform_F0[0];
    camera[1] = task->transform_F0[1] - 10.0f;
    camera[2] = task->transform_F0[2];
    camera[3] = task->transform_F0[3];

    if (task->active_498 == 0 || func_0025B740(task) != 0 || func_0025B4B0(task) != 0)
    {
        func_0013F530();
        return 0;
    }
    if ((flags & 0x7Fu) == 0)
    {
        const uint32_t choice = func_001319B0() & 3u;
        if (choice == 2u)
            object->step_244 = 0.08f;
        else if (choice == 1u)
            object->step_244 = 0.06f;
        else
            object->step_244 = 0.04f;
    }
    object->countdown_240 = static_cast<uint16_t>(object->countdown_240 - 1u);
    if (object->countdown_240 == 0)
        object->unknown_24A = 1;
    object->angle_242 = static_cast<uint16_t>((object->angle_242 + 0x40u) & 0xFFFu);
    func_00123EF0(translation, translation, object);
    func_00123FF0(object->step_244, translation, translation);
    func_00123F20(object, object, translation);
    func_00123360(temporary, object->angle_242);
    func_00124C48(camera, 0.0f, 0.0f, -10.0f);
    func_00124100(object->source_10, object->source_10, temporary);
    func_00123F20(object->source_10, object->source_10, object->destination_20);
    func_00124C38(temporary, object->source_10);
    func_0027DC60(reinterpret_cast<uint8_t*>(object) + 0x40, temporary);
    if (object->unknown_24A != 0)
    {
        const uint16_t count = object->fade_count_248;
        object->fade_count_248 = static_cast<uint16_t>(count + 1u);
        if (count > 7u)
        {
            func_0013F530();
            return 0;
        }
        func_001484E0(1.0f, 1.0f, 1.0f,
                     1.0f - static_cast<float>(object->fade_count_248) / 8.0f,
                     *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(object) + 0x44));
    }
    if ((object->countdown_240 & 3u) == 0)
    {
        const uint32_t first = func_0016F170(0x100u, 0u);
        const uint32_t second = func_0016F170(0x100u, 1u);
        func_0027EC70(first, second, 0x11u, temporary, 0u, 0u);
    }
    return 0;
}
