#include "ee_leaf_types.hpp"

extern "C" bool func_00245E50(void)
{
    GameContextState* state = global_00340928;
    if (state == 0)
        return false;

    const uint8_t high_flags = state->flags_12D;
    const uint8_t low_flags = *(reinterpret_cast<const uint8_t*>(state) + 0x12C);
    if ((high_flags & 0x80u) != 0u || (low_flags & 0xF8u) != 0u ||
        (high_flags & 0x40u) != 0u)
        return false;

    const int32_t mode = static_cast<const int32_t*>(reinterpret_cast<const void*>(state))[0];
    return mode == 0 || mode == 1 || mode == 2;
}