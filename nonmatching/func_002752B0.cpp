#include "game_leaf_task_record.hpp"

extern "C" uint32_t func_0025B130(void);
extern "C" uint32_t func_002C67B0(uint16_t value);

extern "C" bool func_002752B0(GameLeafTaskRecord* task)
{
    if (func_0025B130() != 0u)
    {
        return false;
    }
    if ((task->flags_48F & 0x20u) != 0u || (task->flags_492 & 0x02u) != 0u)
    {
        return false;
    }
    uint16_t query = *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(task) + 0x0E);
    return (func_002C67B0(query) & 0x2000u) != 0u;
}
