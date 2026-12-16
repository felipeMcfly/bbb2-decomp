#include "game_task_layouts.hpp"

extern "C" void func_0025FA90(GameTaskObject* object);
extern "C" void func_002C5E70(void);

extern "C" void func_002C1190(GameTaskObject* object)
{
    object->value_498 = 1;
    func_0025FA90(object);
    func_002C5E70();
}
