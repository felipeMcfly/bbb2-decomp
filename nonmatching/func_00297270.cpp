#include "game_task_layouts.hpp"

extern "C" GameTaskObject *func_0013F470(void);
extern "C" void func_0013F530(void);
extern "C" void func_0013F4A0(int32_t, int32_t);
extern "C" void func_0027DAF0(GameTaskObject *);
extern "C" void func_0027DC60(GameTaskObject *, const void *);
extern "C" void func_0027DB10(GameTaskObject *);

extern "C" int32_t func_00297270(GameTaskObject *task)
{
    GameTaskObject *const state = func_0013F470();
    if (state->value_498 == 0) {
        func_0013F530();
    } else if ((state->flags_4BC & 1) != 0) {
        func_0013F4A0(0x304, 0xFFFF);
        func_0013F4A0(0x308, 0xFFFF);
    } else if ((state->flags_48C & 1) == 0 && (state->flags_484 & 3) == 0) {
        func_0027DAF0(task);
        const uint8_t *const state_bytes = reinterpret_cast<const uint8_t *>(state);
        const uint32_t *const resource_slot = reinterpret_cast<const uint32_t *>(state_bytes + 0x290);
        func_0027DC60(task, reinterpret_cast<const uint8_t *>(
            static_cast<uintptr_t>(*resource_slot)) + 0x10);
    } else {
        func_0027DB10(task);
    }
    return 0;
}
