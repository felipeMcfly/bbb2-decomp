#include "game_leaf_flag_layouts.hpp"

extern "C" uint16_t func_0024C590(void);

extern "C" bool func_0026D9E0(const GameLeafFlags26D8* object)
{
    if (func_0024C590() == 2)
        return false;
    return (object->flags_1C & 1u) == 0;
}
