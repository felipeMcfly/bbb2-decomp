#include "ee_integer_types.hpp"
#include "game_leaf_task_record.hpp"

extern "C" int32_t func_0025B130(GameLeafTaskRecord*);
extern "C" int32_t func_002453A0();
extern "C" uint64_t func_002C6820(int32_t);
extern "C" uint64_t func_002C67B0(int32_t);

extern "C" int32_t func_00275C70(GameLeafTaskRecord* task)
{
    uint8_t flags = task->flags_48D;
    if (((flags & 0x1F) >> 2) == 0) {
        task->flags_48D &= 0xE3;
        task->flags_48D &= 0xDF;
        task->flags_48D &= 0xBF;
    }
    if ((task->flags_48F & 0x20) != 0 || (task->flags_492 & 0x40) != 0) return 0;
    if (func_0025B130(task) != 0) return 0;
    if ((task->flags_49C & 0x10) == 0 || func_002453A0() != 0) return 0;
    if ((task->flags_4BF & 0x40) != 0 || (task->flags_496 & 0x40) != 0) return 0;
    uint8_t* bytes = (uint8_t*)task;
    if (bytes[0x280] != 0) return (bytes[0x8EE] & 0x40) != 0;
    if ((func_002C6820(task->value_00E) & 0x400) != 0)
        task->flags_48D = (uint8_t)((task->flags_48D & 0xDF) | 0x20);
    if ((func_002C67B0(task->value_00E) & 0x40) != 0)
        task->flags_48D = (uint8_t)((task->flags_48D & 0xBF) | 0x40);
    flags = task->flags_48D;
    if ((flags & 0x40) != 0 && (flags & 0x20) != 0) {
        task->flags_48D &= 0xE3;
        task->flags_48D &= 0xDF;
        task->flags_48D &= 0xBF;
        return 1;
    }
    return 0;
}
