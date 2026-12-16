#include "ee_integer_types.hpp"
#include "game_task_layouts.hpp"

extern "C" uint32_t func_00277AC0(const GameTaskObject* object)
{
    if ((object->flags_487 & 0x80) != 0) {
        return 0;
    }
    if ((object->flags_495 & 0x80) != 0) {
        return 0;
    }
    return (object->flags_48C & 0x02) != 0;
}