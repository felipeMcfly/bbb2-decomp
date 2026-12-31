#include "ee_integer_types.hpp"
#include "ee_leaf_types.hpp"

extern "C" bool func_00245590()
{
    GameContextState* state = BLEACH_GAME_CONTEXT_00340928;
    if (state == 0)
        return false;

    uint8_t* const bytes = reinterpret_cast<uint8_t*>(state);
    const uint32_t mode = *reinterpret_cast<uint32_t*>(bytes);
    if (mode == 8 || mode == 9 || mode == 0xB || mode == 0x13)
        return true;
    if ((bytes[0x138] & 0x10) != 0)
        return true;
    return (bytes[0x132] & 0x80) != 0;
}