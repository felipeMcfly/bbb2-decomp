#include "game_task_layouts.hpp"

extern "C" void func_001568D0(GameTaskObject* object);

extern "C" void func_00232BE0(GameTaskPayload22580* payload)
{
    if (payload->value_08 != 3 && payload->value_08 != 4)
    {
        func_001568D0(payload->object);
    }
}