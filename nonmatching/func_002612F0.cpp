#include "game_task_layouts.hpp"

extern "C" void func_0026BF30(GameTaskObject* object, uint32_t kind);

extern "C" void func_002612F0(GameTaskObject* object)
{
    if (object->value_498 != 0)
        object->value_4A0 = 7;
    func_0026BF30(object, 0x4004);
}
