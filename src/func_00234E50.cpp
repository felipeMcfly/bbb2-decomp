#include "ee_leaf_types.hpp"

extern "C" void func_00234E50(uint8_t mode)
{
    GameContextWide* const context = BLEACH_GAME_CONTEXT_00340904;
    if (context != 0)
        context->mode_6A4 = mode;
}
