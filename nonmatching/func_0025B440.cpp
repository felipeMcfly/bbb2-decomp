#include "game_task_layouts.hpp"

extern "C" void func_0025B440(GameTaskObject* task)
{
    const uint32_t state = (task->flags_484 & 0x0Fu) >> 2;
    if (state < 3u)
    {
        const uint32_t next_state = (state + 1u) & 3u;
        task->flags_484 = static_cast<uint8_t>(
            (task->flags_484 & 0xF3u) | (next_state << 2));
    }
}
