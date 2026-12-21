#include "game_task_layouts.hpp"

extern "C" uint64_t func_002600F0(void* object, uint32_t code);

extern "C" uint64_t func_002743E0(GameTaskObject* object)
{
    uint8_t* const bytes = reinterpret_cast<uint8_t*>(object);
    const bool blocked = ((bytes[0x487] & 0x80u) != 0) ||
                         ((bytes[0x495] & 0x80u) != 0);
    const bool enabled = (bytes[0x48C] & 0x02u) != 0;
    if (!blocked && enabled)
        return func_002600F0(object, 9u);
    if (!blocked && (bytes[0x4BA] & 0x80u) != 0)
        return func_002600F0(object, 0x15u);
    return 0;
}
