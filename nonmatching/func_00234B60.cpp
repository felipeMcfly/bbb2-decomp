#include "ee_leaf_types.hpp"

extern "C" void func_00234B60()
{
    GameContextWide* const context = BLEACH_GAME_CONTEXT_00340904;
    if (context != 0)
    {
        const int flags = (static_cast<int>(context->flags_6A6) & ~1) | 1;
        context->flags_6A6 = static_cast<uint8_t>(flags);
    }
}
