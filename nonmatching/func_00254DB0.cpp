// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x00254DB0-0x00254F0F; boundary remains provisional.
#include "game_task_layouts.hpp"

extern "C" int32_t func_00249AF0(uint32_t owner, uint8_t id);
extern "C" int32_t func_00249BB0(uint32_t owner, uint8_t id);
extern "C" int32_t func_00249D90(uint32_t owner, uint8_t id);
extern "C" int32_t func_00249D00(uint32_t owner, uint8_t id);
extern "C" void func_002C3A30(uint8_t* subobject, uint32_t value);
extern "C" int32_t func_002C3990(uint8_t* subobject);
extern "C" int32_t func_002C3A00(uint8_t* subobject);
extern "C" void func_002C3A10(uint8_t* subobject, uint32_t mode);
extern "C" void func_002C38B0(uint8_t* subobject);
extern "C" void func_001AA560(uint16_t id, int8_t value, uint32_t arg2, uint32_t arg3);

extern "C" void func_00254DB0(GameTaskObject* task)
{
    const uint8_t* raw_task = reinterpret_cast<const uint8_t*>(task);
    if ((task->flags_4C5 & 1u) != 0u)
    {
        const int32_t state = func_00249AF0(task->value_008, task->id_012);
        if (state == 1 ||
            (state == 0 && func_00249BB0(task->value_008, task->id_012) > 0))
            func_002C3A30(task->subobject_344, 0);
    }

    if (func_002C3990(task->subobject_344) == 0)
        return;

    const int32_t state = func_00249D90(task->value_008, task->id_012);
    if (func_002C3A00(task->subobject_344) == 0)
    {
        if (state == 1 || state == 2)
            func_002C3A10(task->subobject_344, 1);
        else
            func_002C3A10(task->subobject_344, 2);
    }

    if ((task->flags_4C4 & 0x80u) != 0u)
    {
        if (state == 2 && func_00249D00(task->value_008, task->id_012) == 0)
            func_001AA560(task->value_00C, static_cast<int8_t>(raw_task[0x22]), 0, 0);
    }
    else
        func_002C38B0(task->subobject_344);
}
