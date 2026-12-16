#include "game_task_layouts.hpp"

extern "C" void func_0025FA90(GameTaskObject* object);
extern "C" void func_002971B0(void);

extern "C" void func_00280080(GameTaskObject* object)
{
    object->value_498 = 1;
    func_0025FA90(object);
    func_002971B0();
}
