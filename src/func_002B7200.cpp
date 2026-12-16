// Provisional C++98 draft from the exported instruction listing.
#include "game_task_layouts.hpp"

extern "C" void func_0025A2A0(GameTaskObject*, uint16_t);
extern "C" void func_002B7280(GameTaskObject*, uint32_t);

extern "C" void func_002B7200(GameTaskObject* object)
{
    if (object->value_498 != 0)
    {
        func_0025A2A0(object, 3);
    }
    func_002B7280(object, 0x4001u);
}