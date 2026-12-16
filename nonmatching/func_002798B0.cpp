#include "game_task_layouts.hpp"

extern "C" void func_0025FA90(GameTaskObject* object);
extern "C" void func_002A77C0(uint32_t value);
extern "C" void func_002BEBC0(uint32_t, uint32_t, uint32_t, uint32_t);

extern "C" void func_002798B0(GameTaskObject* object)
{
    object->value_498 = 1;
    func_0025FA90(object);
    func_002A77C0(object->value_008);
    func_002BEBC0(object->value_2E0, 0x1F, object->value_013, object->value_008);
}
