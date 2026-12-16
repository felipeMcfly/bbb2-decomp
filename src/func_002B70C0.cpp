#include "game_task_layouts.hpp"

extern "C" void func_0025A2A0(GameTaskObject* object, int32_t value);
extern "C" void func_002B7280(GameTaskObject* object, int32_t value);

extern "C" void func_002B70C0(GameTaskObject* object)
{
    if (object->value_498 != 0) {
        func_0025A2A0(object, 0x0B);
    }
    func_002B7280(object, 0x4005);
}
