#include "game_leaf_task_record.hpp"

extern "C" volatile uint8_t global_0034097C;
extern "C" uint32_t func_00249490(void);
extern "C" void func_001265F0(uint32_t, uint32_t, const void*, GameLeafTaskRecord*);
extern "C" void func_001427C0(uint32_t, GameLeafTaskRecord*);
extern "C" const unsigned char global_00261D00[];

extern "C" void func_00261D70(GameLeafTaskRecord* task)
{
    const uint8_t flags = task->unknown_01C_03C[2];
    if ((flags & 0x80u) != 0u || global_0034097C != 0u)
        return;
    if (task->unknown_01C_03C[0] != static_cast<uint8_t>(func_00249490()))
        return;

    if ((flags & 1u) == 0u) {
        func_001265F0(0u, 0x15u, global_00261D00, task);
    } else {
        func_001427C0(0u, task->next_004);
    }
}