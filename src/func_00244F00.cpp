#include "ee_leaf_types.hpp"

extern "C" void func_00244F00(uint32_t value)
{
    GameContextState* const context = BLEACH_GAME_CONTEXT_00340928;
    if (context != 0)
        context->value_2CC = value;
}
