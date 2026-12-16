#include "ee_integer_types.hpp"
#include "game_task_layouts.hpp"

extern "C" int32_t func_002809A0(GameTaskObject* object, int32_t task_id);

extern "C" int32_t func_002804F0(GameTaskObject* object)
{
    func_002809A0(object, 0x4008);
    return 0;
}
