#include "game_task_layouts.hpp"

extern "C" void func_0025A2A0(GameTaskObject* object, uint16_t value);
extern "C" int32_t func_0026BF30(GameTaskObject* object, int32_t task_id);

extern "C" void func_002B7100(GameTaskObject* object)
{
    if (object->value_498 != 0) {
        func_0025A2A0(object, 9);
    }
    func_0026BF30(object, 0x4004);
}
