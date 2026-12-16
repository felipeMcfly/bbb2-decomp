#include "game_task_layouts.hpp"

extern "C" void func_00273BD0(GameTaskObject*, int32_t);
extern "C" void func_00273F00(void);

extern "C" void func_00261C60(GameTaskObject* object)
{
    if (object->value_498 == 0) {
        func_00273F00();
    } else {
        func_00273BD0(object, 0x30);
    }
}
