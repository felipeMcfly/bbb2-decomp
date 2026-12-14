#include "ee_leaf_types.hpp"

extern "C" void func_00234E90(uint8_t state)
{
    GameContextWide* const context = BLEACH_GAME_CONTEXT_00340904;
    if (context != 0)
        context->state_681 = state;
}
