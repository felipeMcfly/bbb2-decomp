// Provisional C++98 reconstruction from the exported INS listing.
#include "game_task_layouts.hpp"

extern "C" void func_00273BD0(GameTaskObject* object, int32_t value);
extern "C" void func_00273F00(void);

extern "C" void func_0029CCE0(GameTaskObject* object)
{
    if (object->value_498 == 0)
        func_00273F00();
    else
        func_00273BD0(object, 0x30);
}
