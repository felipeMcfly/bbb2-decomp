#include "ee_leaf_types.hpp"

extern "C" uint32_t func_00234E30()
{
    GameContextWide* const context = BLEACH_GAME_CONTEXT_00340904;
    return context == 0 ? 0xFFFFFFFFu : context->mode_6A4;
}
