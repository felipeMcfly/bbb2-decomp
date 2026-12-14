#include "ee_leaf_types.hpp"

extern "C" void func_0023C180()
{
    GameContextState* const context = BLEACH_GAME_CONTEXT_00340928;
    if (context != 0)
    {
        context->bits_12D.bit_5 = 1;
        BLEACH_GAME_MODE_0034092C = 3;
    }
}
