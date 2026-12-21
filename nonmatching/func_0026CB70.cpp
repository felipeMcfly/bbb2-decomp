#include "game_leaf_task_record.hpp"

extern "C" void func_001265F0(int32_t channel, int32_t value, const char* message,
                              GameLeafTaskRecord* object);
extern "C" void func_00142800(int32_t channel, uint32_t value);
extern "C" const char global_0026CC10[];

extern "C" void func_0026CB70(GameLeafTaskRecord* object, int32_t value)
{
    uint8_t flags = object->flags_03D;
    if ((flags & 0x02) != 0)
    {
        if (value == -1)
        {
            func_001265F0(0, 0x28, global_0026CC10, object);
            flags = object->flags_03D;
        }
        else
        {
            func_001265F0(0, value, global_0026CC10, object);
        }
    }

    if ((flags & 0x01) != 0)
    {
        func_00142800(0, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(object->next_004)));
    }
}
