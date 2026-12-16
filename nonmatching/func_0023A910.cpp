#include "game_task_layouts.hpp"

extern "C" void func_0013F530(void);

extern "C" int32_t func_0023A910(GameTaskPayload22580* param)
{
    if (param->value_04 != param->object->value_27A) {
        func_0013F530();
    }
    return 0;
}