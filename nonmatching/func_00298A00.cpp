#include "game_leaf_task_record.hpp"

extern "C" GameLeafTaskRecord* func_0013F470(void);
extern "C" void func_0013F530(void);
extern "C" void func_0013F4A0(uint32_t selector, uint32_t value);
extern "C" void func_0013F5A0(uint32_t callback_address);
extern "C" void func_002989B0(void);

extern "C" int32_t func_00298A00(void)
{
    GameLeafTaskRecord* const task = func_0013F470();
    if (task->value_498 == 0) {
        func_0013F530();
    } else if ((task->flags_4BC & 1u) != 0) {
        func_0013F4A0(0x304u, 0xFFFFu);
        func_0013F4A0(0x308u, 0xFFFFu);
        func_0013F5A0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&func_002989B0)));
    }
    return 0;
}
