#include "ee_integer_types.hpp"
#include "game_task_layouts.hpp"

extern "C" int32_t func_002809A0(GameTaskObject* object, int32_t task_id);

extern "C" int32_t func_00280550(GameTaskObject* object)
{
    func_002809A0(object, 0x4005);
    return 0;
}
