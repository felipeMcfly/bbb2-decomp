#include "game_task_layouts.hpp"

extern "C" bool func_0025B130(GameTaskObject* object)
{
    return (object->flags_48F & 0x40u) != 0 || (object->flags_490 & 0x01u) != 0;
}
