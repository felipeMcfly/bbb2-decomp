#include "game_task_layouts.hpp"

extern "C" void func_002615C0(GameTaskObject* object, uint32_t kind);

extern "C" void func_002612B0(GameTaskObject* object)
{
    if (object->value_498 != 0)
        object->value_4A0 = 0x14;
    func_002615C0(object, 0x400C);
}
