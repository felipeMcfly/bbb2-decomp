#include "game_leaf_task_record.hpp"

extern "C" void func_002C6820(int16_t key);
extern "C" uint32_t func_002C67B0(int16_t key);
extern "C" uint32_t func_002C66B0(int16_t key);

extern "C" uint32_t func_002B0FE0(const GameLeafTaskRecord* object,
                                    int32_t query)
{
    const int16_t key = object->value_00E;
    func_002C6820(key);
    func_002C67B0(key);
    const uint32_t flags = func_002C66B0(key);

    if (query == 6)
    {
        return (flags & 0x80u) != 0 ? 0xF020u : 0u;
    }
    if (query == 8)
    {
        return 0;
    }
    if (query == 0)
    {
        return (flags & 0x80u) != 0 ? 0xF010u : 0u;
    }
    if (query == 0xF039)
    {
        if ((flags & 0x10u) != 0)
        {
            return 0xF032u;
        }
        if ((flags & 0x80u) != 0)
        {
            return 0xF033u;
        }
        if ((flags & 0x40u) != 0)
        {
            return 0xF031u;
        }
    }
    else if (query == 0xF01A)
    {
        return (flags & 0x80u) != 0 ? 0xF012u : 0u;
    }
    else if (query == 0xF019)
    {
        return (flags & 0x80u) != 0 ? 0xF011u : 0u;
    }

    return 0;
}
