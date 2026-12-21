#include "ee_vu0_types.hpp"
#include "game_leaf_task_record.hpp"

extern "C" uint32_t func_00149BF0(const void*, int32_t, int32_t);
extern "C" void func_0027DC60(void*, uint32_t);
extern "C" uint32_t func_0027D980(void*);
extern "C" uint32_t func_0027D9B0(void*);

struct GameLeafTaskOwner231D70
{
    GameLeafTaskRecord* task;
    uint8_t unknown_04_0F[0x0C];
    uint8_t state_10[1];
};

extern "C" uint64_t func_00231D70(GameLeafTaskOwner231D70* owner)
{
    GameLeafTaskRecord* task = owner->task;
    uint32_t result = func_00149BF0(reinterpret_cast<const uint8_t*>(task) + 0x28Cu, 0, 0x15);
    func_0027DC60(owner->state_10, result);
    if (task->value_498 == 0 || (task->flags_4BC & 1) != 0) {
        func_0027D9B0(owner->state_10);
    } else {
        func_0027D980(owner->state_10);
    }
    return 0;
}
