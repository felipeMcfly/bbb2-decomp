#include "game_leaf_task_record.hpp"
extern "C" bool func_0025B4C0(const GameLeafTaskRecord* object)
{
    return ((object->flags_485 & 0x80u) != 0) ||
           ((object->value_00C & 0x0080u) != 0) ||
           ((object->flags_244 & 0x0004u) != 0) ||
           ((object->flags_496 & 0x80u) != 0);
}