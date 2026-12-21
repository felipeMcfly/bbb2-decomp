#include "ee_integer_types.hpp"
#include "game_leaf_task_record.hpp"

extern "C" {
GameLeafTaskRecord* func_0013F470(void);
void func_0013F530(uint32_t);
uint32_t func_0016F170(uint32_t, uint32_t);
void func_0027DDD0(void*, uint32_t, uint32_t, uint32_t, uint32_t);
void func_0013F5A0(uint32_t);
void func_0013F590(uint32_t);
void func_0013F570(uint32_t);

bool func_002C0020(void* param_1)
{
    GameLeafTaskRecord* task = func_0013F470();
    const bool blocked = ((task->flags_48C & 1) != 0) ||
                         ((task->flags_484 & 3) != 0);
    if (blocked) {
        func_0013F530(task->value_00C);
        return false;
    }

    const uint32_t first = func_0016F170(task->value_00C, 10);
    const uint32_t second = func_0016F170(task->value_00C, 1);
    func_0027DDD0(param_1, first, second, 0, task->value_290 + 0x10);
    func_0013F5A0(0x002BFF30);
    func_0013F590(0x002BFEF0);
    func_0013F570(0x002BFEE0);
    return true;
}
}
