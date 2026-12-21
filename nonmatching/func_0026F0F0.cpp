#include "game_task_layouts.hpp"
#include "game_leaf_task_record.hpp"

extern "C" void func_002903B0(uint32_t, const void *);
extern "C" int32_t func_002600F0(GameTaskObject *, int32_t);

extern "C" int32_t func_0026F0F0(GameTaskObject *task)
{
    int8_t state = static_cast<int8_t>(task->state_27E);
    if (state != 1) {
        if (state != 0)
            return 0;
        task->value_A48 = 0;
        task->state_27E = static_cast<uint8_t>(state + 1);
    }

    task->flags_4BC = static_cast<uint8_t>((task->flags_4BC & 0xF7) | 0x08);
    task->flags_4BC = static_cast<uint8_t>((task->flags_4BC & 0xFE) | 0x01);
    GameLeafTaskRecord *const task_flags = reinterpret_cast<GameLeafTaskRecord *>(task);
    task_flags->flags_4BA = static_cast<uint8_t>((task_flags->flags_4BA & 0xBF) | 0x40);

    const uint32_t previous = task->value_A48;
    task->value_A48 = previous + 1;
    if (previous != 8)
        return 0;

    const uint8_t *const object_bytes = reinterpret_cast<const uint8_t *>(task);
    const uint32_t *const resource_slot = reinterpret_cast<const uint32_t *>(object_bytes + 0x290);
    func_002903B0(task->value_00C, reinterpret_cast<const uint8_t *>(
        static_cast<uintptr_t>(*resource_slot)) + 0x10);
    return func_002600F0(task, 1);
}
