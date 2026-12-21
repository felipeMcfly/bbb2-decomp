#include "ee_integer_types.hpp"
#include "game_task_layouts.hpp"

extern "C" int32_t func_0024C420(void);

extern "C" int32_t func_0025A500(const GameTaskObject* object)
{
    if ((*reinterpret_cast<const uint16_t*>(object->unknown_049_0AF + (0x4C - 0x49)) & 0x0200) != 0)
    {
        return 1;
    }
    if ((object->flags_244 & 0x1000) != 0)
    {
        return 1;
    }
    if ((object->unknown_496_497[1] & 0x01) != 0)
    {
        return 1;
    }
    if (func_0024C420() != 0 && object->id_012 == 0)
    {
        return 1;
    }
    return 0;
}