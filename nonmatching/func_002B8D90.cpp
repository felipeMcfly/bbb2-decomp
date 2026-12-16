#include "ee_vu0_types.hpp"
#include "game_leaf_counters_b.hpp"

extern "C" uint64_t func_002B8D90(const GameLeafCounter2B8* object)
{
    return (object->flags_A70 >> 3) & 1;
}
