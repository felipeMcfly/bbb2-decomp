// Provisional C++98 reconstruction from the exported INS listing.
#include "game_leaf_counters_b.hpp"

extern "C" void func_0030E140(void* object);

extern "C" int32_t func_002B4C70(GameLeafCounter2B4* object)
{
    if ((object->flags_2AB & 1) == 0)
        func_0030E140(reinterpret_cast<uint8_t*>(object) + 0xF4);
    return 0;
}
