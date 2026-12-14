#include "game_task_layouts.hpp"

extern "C" void* func_0013F9F0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

extern "C" void func_00223C40(GameTaskObject** object_slot)
{
    GameTaskPayload23C40* task = static_cast<GameTaskPayload23C40*>(
        func_0013F9F0(0x223BA0, 0x0C, 0x240, 0x309, 2, 6));
    if (task != 0) {
        task->object_slot = object_slot;
        task->value_04 = (*object_slot)->value_27A;
    }
}
