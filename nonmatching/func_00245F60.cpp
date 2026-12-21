#include "ee_integer_types.hpp"
#include "ee_leaf_types.hpp"

extern "C" bool func_00245F60()
{
    GameContextState* state = BLEACH_GAME_CONTEXT_00340928;
    if (state == 0)
        return false;

    uint8_t* const bytes = reinterpret_cast<uint8_t*>(state);
    if ((bytes[0x12D] & 1) != 0 || (bytes[0x12C] & 1) != 0 ||
        (bytes[0x12C] & 2) != 0)
        return false;

    const uint32_t mode = *reinterpret_cast<uint32_t*>(bytes);
    return mode == 0 || mode == 1 || mode == 2;
}