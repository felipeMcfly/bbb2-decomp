#include "ee_integer_types.hpp"
#include "game_leaf_task_record.hpp"

extern "C" int32_t func_0024C450();
extern "C" int32_t func_002CC510();

extern "C" int16_t func_0025AAE0(GameLeafTaskRecord* task, int16_t amount)
{
    uint8_t* bytes = reinterpret_cast<uint8_t*>(task);
    uint16_t flags_4C = *reinterpret_cast<uint16_t*>(bytes + 0x4C);

    if ((flags_4C & 4) != 0 || (task->flags_244 & 0x80) != 0 ||
        (task->flags_492 & 0x80) != 0) {
        return task->value_01A;
    }

    if (func_0024C450() == 0 || task->id_012 != 0) {
        return task->value_01A;
    }

    if (func_002CC510() == 0) {
        if (amount < task->value_01A) {
            task->value_01A = static_cast<int16_t>(task->value_01A - amount);
        } else {
            task->value_01A = 0;
        }
    }
    return task->value_01A;
}
