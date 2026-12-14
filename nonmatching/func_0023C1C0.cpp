#include "ee_leaf_types.hpp"

extern "C" void func_0023C1C0()
{
    GameContextState* const context = BLEACH_GAME_CONTEXT_00340928;
    if (context != 0)
    {
        context->flags_12D = static_cast<uint8_t>((context->flags_12D & 0xDFu) | 0x20u);
        BLEACH_GAME_MODE_0034092C = 1;
    }
}
