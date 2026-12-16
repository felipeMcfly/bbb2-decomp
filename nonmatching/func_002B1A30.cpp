#include "game_leaf_record_2b.hpp"
#include "game_task_layouts.hpp"

extern "C" GameTaskCleanupObject* func_0013F470(void);
extern "C" void func_0027DC60(GameLeafRecord2B1A30*, uint32_t);
extern "C" void func_0013F530(void);

extern "C" uint32_t func_002B1A30(GameLeafRecord2B1A30* param_1)
{
    GameTaskCleanupObject* const context = func_0013F470();
    if (context->value_27A == param_1->value_80) {
        func_0027DC60(param_1, param_1->value_84);
    } else {
        func_0013F530();
    }
    return 0;
}