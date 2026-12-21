#include "game_task_layouts.hpp"

extern "C" int32_t func_0025B130(void);
extern "C" void func_00249E50(uint8_t id);
extern "C" void func_0024B820(uint8_t id);
extern "C" void func_0024B8B0(uint8_t id);
extern "C" uint32_t func_002C67B0(int16_t value);
extern "C" int32_t func_0025C8E0(GameTaskObject* task);
extern "C" int32_t func_0025CB40(GameTaskObject* task);

extern "C" int32_t func_00275320(GameTaskObject* task)
{
    if (func_0025B130() != 0)
        return 0;

    if ((task->flags_48F & 0x20u) != 0 ||
        (task->flags_492 & 0x02u) != 0 ||
        task->state_280 != 0)
        return 0;

    func_00249E50(task->id_012);
    func_0024B820(task->id_012);
    if (task->state_280 == 0)
        func_0024B8B0(task->id_012);

    if ((func_002C67B0(task->value_00E) & 0x8000u) != 0)
        return func_0025C8E0(task);
    if ((func_002C67B0(task->value_00E) & 0x10000u) != 0)
        return func_0025CB40(task);

    return 0;
}
