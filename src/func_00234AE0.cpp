#include "ee_leaf_types.hpp"

extern "C" void func_00234AE0(float position, uint32_t flags)
{
    GameContextWide* const context = BLEACH_GAME_CONTEXT_00340904;
    if (context != 0)
    {
        context->value_1D8 = position;
        GameContextWide* const current = BLEACH_GAME_CONTEXT_00340904;
        current->value_1DC = flags;
    }
}
