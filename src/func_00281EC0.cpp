#include "ee_integer_types.hpp"
#include "game_task_layouts.hpp"

extern "C" int32_t func_00281F20(GameTaskObject* object, int32_t task_id);

extern "C" int32_t func_00281EC0(GameTaskObject* object)
{
    func_00281F20(object, 0x4002);
    return 0;
}
