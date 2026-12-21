#include "game_leaf_task_record.hpp"
#include "game_leaf_wave_slice_continuation.hpp"

extern "C" GameLeafTaskRecord* func_0013F470(void);
extern "C" int32_t func_002915F0(float amount, uint32_t id,
                                  const sceVu0FVECTOR* position,
                                  uint32_t current, uint32_t flags);
extern "C" int32_t func_00249810(uint32_t resource);
extern "C" int32_t func_0027C120(void* object);
extern "C" int32_t func_0027C1A0(void* object);
extern "C" uint32_t func_002CB350(uint32_t resource);
extern "C" void func_001D5760(uint32_t resource);
extern "C" void* func_0016F170(uint32_t size, uint32_t mode);
extern "C" void func_0027EC70(void* first, void* second, uint32_t count,
                                void* destination, uint32_t flags,
                                uint32_t mode);
extern "C" void func_0013F5A0(const uint8_t* name);
extern "C" void func_0027DC60(void* destination, const void* source);
extern "C" float global_00330B88[];
extern "C" const uint8_t global_002A6570[];

extern "C" bool func_002A6630(GameLeafObject2A6630* object)
{
    GameLeafTaskRecord* task = func_0013F470();
    object->vector_00[0] = object->vector_40[0];
    object->vector_00[1] = object->vector_40[1];
    object->vector_00[2] = object->vector_40[2];
    object->vector_00[3] = object->vector_40[3];

    if (object->progress_062 < 9)
    {
        ++object->progress_062;
        *reinterpret_cast<float*>(static_cast<uintptr_t>(object->value_198) + 0x18) =
            global_00330B88[0] * (static_cast<float>(object->progress_062) / 8.0f);
        object->resource_2F0 = static_cast<uint32_t>(func_002915F0(
            70.0f, 0x1FBu, &object->vector_40,
            object->resource_2F0, 0x80u));
    }

    bool stop = (task->unknown_4C0_4C2[1] & 0x80) != 0;
    const int16_t old_countdown = object->countdown_060;
    --object->countdown_060;
    if (old_countdown <= 0)
        stop = true;
    if (func_00249810(task->value_008) != 0)
        stop = true;

    if (func_0027C120(object->subobject_170) != 0)
    {
        const uint32_t child = func_002CB350(object->resource_05C);
        if (child != 0)
            func_001D5760(child);
    }
    if (func_0027C1A0(object->subobject_170) != 0)
        stop = true;

    if (stop)
    {
        object->countdown_060 = 0;
        void* first = func_0016F170(0xC00u, 0);
        void* second = func_0016F170(0xC00u, 1);
        func_0027EC70(first, second, 0x10u,
                      reinterpret_cast<uint8_t*>(object) + 0x10, 0, 0);
        func_0013F5A0(global_002A6570);
    }
    else
    {
        func_0027DC60(reinterpret_cast<uint8_t*>(object) + 0x70,
                      reinterpret_cast<uint8_t*>(object) + 0x10);
    }
    return stop;
}
