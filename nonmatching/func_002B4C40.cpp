#include "game_leaf_counters_b.hpp"

extern "C" void func_0027DBF0(void* object);

extern "C" void func_002B4C40(GameLeafCounter2B4* object)
{
    if ((object->flags_2AB & 1u) == 0)
    {
        func_0027DBF0(reinterpret_cast<uint8_t*>(object) + 0x60);
    }
}
