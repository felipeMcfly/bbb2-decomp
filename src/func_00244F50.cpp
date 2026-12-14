#include "ee_leaf_types.hpp"

extern "C" void func_00244F50(uint16_t value)
{
    GameContextState* const context = BLEACH_GAME_CONTEXT_00340928;
    if (context != 0)
        context->value_202 = value;
}
