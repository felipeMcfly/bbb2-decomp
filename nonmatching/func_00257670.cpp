#include "game_task_layouts.hpp"
#include "game_wave_object_layouts.hpp"
#include "game_leaf_flag_layouts.hpp"
#include "ee_integer_types.hpp"

struct GameTaskContext257670
{
    uint8_t unknown_00_4F[0x50];
    uint32_t value_50;
    uint8_t unknown_54_5F[0x0C];
    uint8_t subobject_60[1];
    uint8_t unknown_61_DF[0x7F];
    uint8_t active_E0;
};

extern "C" GameTaskObject* func_0013F470(void);
extern "C" void func_0027DB10(GameLeafFlags27DA* object);
extern "C" void func_0027D8F0(GameWaveObject27D8F0* object);
extern "C" uint32_t func_0027DC60(void* object, void* value);
extern "C" uint32_t func_0027D9E0(void* object);
extern "C" void func_0013F5A0(const void* resource_name);
extern "C" void func_0013F530(void);
extern "C" const char global_002575E0[];

extern "C" uint32_t func_00257670(GameTaskContext257670* object)
{
    GameTaskObject* task = func_0013F470();
    const uint16_t code = task->value_27A;
    bool recognized = false;
    if ((code & 0xF000u) == 0x2000u)
        recognized = true;
    else if ((code & 0xF000u) == 0 && (code == 0x22u || code == 0x21u))
        recognized = true;

    if (recognized)
    {
        if (object->active_E0 != 0)
            func_0027DB10(reinterpret_cast<GameLeafFlags27DA*>(object->subobject_60));
        func_0027D8F0(reinterpret_cast<GameWaveObject27D8F0*>(object->subobject_60));
        func_0013F5A0(global_002575E0);
        return 1;
    }

    void* value = object->value_50 != 0
        ? reinterpret_cast<void*>(static_cast<uintptr_t>(object->value_50))
        : static_cast<void*>(reinterpret_cast<uint8_t*>(object) + 0x10);
    if (func_0027DC60(object->subobject_60, value) == 0)
        return 0;
    if (func_0027D9E0(object->subobject_60) != 0)
        return 0;
    func_0013F530();
    return 0;
}