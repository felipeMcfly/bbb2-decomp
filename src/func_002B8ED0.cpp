#include "game_task_layouts.hpp"

extern "C" void func_0025FA90(GameTaskObject*);
extern "C" void func_002C6180(void);
extern "C" void func_002CFEB0(void);

extern "C" void func_002B8ED0(GameTaskObject* object)
{
    object->value_498 = 1;
    func_0025FA90(object);
    func_002C6180();
    func_002CFEB0();
}
