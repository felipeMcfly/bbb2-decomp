#include "game_leaf_task_record.hpp"

extern "C" void func_0025B360(GameLeafTaskRecord* task)
{
    task->flags_4BC = static_cast<uint8_t>((task->flags_4BC & 0xF7u) | 0x08u);
    task->flags_4BC = static_cast<uint8_t>((task->flags_4BC & 0xFEu) | 0x01u);
    task->flags_4BA = static_cast<uint8_t>((task->flags_4BA & 0xBFu) | 0x40u);
    task->flags_4B9 = static_cast<uint8_t>(
        (task->flags_4B9 & 0xFBu) | 0x04u);
    task->flags_4BE = static_cast<uint8_t>((task->flags_4BE & 0xFEu) | 0x01u);
}
