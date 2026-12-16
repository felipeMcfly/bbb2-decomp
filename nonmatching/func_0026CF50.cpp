#include "game_leaf_task_record.hpp"
extern "C" void func_00149D70(void*);
extern "C" void func_002D0D90(void*);
extern "C" void func_0026CF50(GameLeafTaskRecord* object)
{
    func_00149D70(reinterpret_cast<void*>(static_cast<uintptr_t>(object->value_008)));
    if ((object->flags_03D & 1u) != 0)
        func_002D0D90(reinterpret_cast<uint8_t*>(object) + 0x0C);
}