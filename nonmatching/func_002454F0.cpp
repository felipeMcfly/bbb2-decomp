#include "ee_integer_types.hpp"
#include "ee_leaf_types.hpp"

extern "C" uint16_t func_002454F0()
{
    uint16_t result = 4;
    GameContextState* context = global_00340928;
    if (context == 0) return result;

    const uint8_t* bytes = reinterpret_cast<const uint8_t*>(context);
    const uint32_t mode = *reinterpret_cast<const uint32_t*>(context);
    bool accepted = mode == 8 || mode == 9 || mode == 0x0B || mode == 0x13;
    if (!accepted && (bytes[0x138] & 1u) != 0) accepted = true;
    if (!accepted && (bytes[0x132] & 1u) != 0) accepted = true;
    if (accepted)
    {
        const uint32_t index = bytes[0x245];
        result = *reinterpret_cast<const uint16_t*>(bytes + 0x208 + index * 8u);
    }
    return result;
}