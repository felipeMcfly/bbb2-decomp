// Provisional C++98 reconstruction from the exported INS listing.
#include "game_task_layouts.hpp"

extern "C" void func_0029C420(GameTaskObject* object, int32_t value);

extern "C" int32_t func_0029C1A0(GameTaskObject* object)
{
    if (object->value_498 != 0)
        object->value_4A0 = 0x14;
    func_0029C420(object, 0x4009);
    return 0;
}
