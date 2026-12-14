#include "game_task_layouts.hpp"

extern "C" void* func_0013F9F0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

extern "C" void func_00222580(GameTaskObject* object, int32_t value_04, int32_t value_08)
{
    GameTaskPayload22580* task = static_cast<GameTaskPayload22580*>(
        func_0013F9F0(0x222530, 0x18, 0x240, 0x309, 2, 6));
    if (task != 0) {
        task->object = object;
        task->value_04 = value_04;
        task->value_08 = value_08;
        task->object->value_A48 = 1;
        task->value_14 = task->object->value_27A;
    }
}
