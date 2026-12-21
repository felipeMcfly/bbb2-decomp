#include "game_leaf_task_record.hpp"

extern "C" GameLeafTaskRecord* func_0013F470(void);
extern "C" void func_0013F530(void);
extern "C" void func_0013F4A0(uint32_t, uint32_t);
extern "C" void func_0013F5A0(uint32_t);

extern "C" int32_t func_00297450(void)
{
    GameLeafTaskRecord* task = func_0013F470();
    if (task->value_498 == 0) {
        func_0013F530();
    } else if ((task->flags_4BC & 1) != 0) {
        func_0013F4A0(0x304, 0xFFFF);
        func_0013F4A0(0x308, 0xFFFF);
        func_0013F5A0(0x297400);
    }
    return 0;
}