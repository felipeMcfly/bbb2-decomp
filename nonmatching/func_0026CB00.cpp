#include "game_leaf_task_record.hpp"

extern "C" void func_002D0D90(void* object_part);
extern "C" void func_00149D70(GameLeafTaskRecord* object);

extern "C" void func_0026CB00(GameLeafTaskRecord* object)
{
    if ((object->flags_03D & 0x02u) != 0)
        func_002D0D90(reinterpret_cast<uint8_t*>(object) + 0x18);

    if ((object->flags_03D & 0x01u) != 0)
        func_00149D70(object);
}