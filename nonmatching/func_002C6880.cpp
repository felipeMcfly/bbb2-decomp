#include "ee_integer_types.hpp"

extern "C" uint32_t func_002C6880(uint32_t value)
{
    uint32_t result = 0;
    if ((value & 0x00008000u) != 0) result |= 0x00000080u;
    if ((value & 0x00001000u) != 0) result |= 0x00000010u;
    if ((value & 0x00004000u) != 0) result |= 0x00000040u;
    if ((value & 0x00002000u) != 0) result |= 0x00000020u;
    if ((value & 0x00000800u) != 0) result |= 0x00000400u;
    if ((value & 0x00000200u) != 0) result |= 0x00000800u;
    if ((value & 0x00000004u) != 0) result |= 0x00001000u;
    if ((value & 0x00000400u) != 0) result |= 0x00000100u;
    if ((value & 0x00000100u) != 0) result |= 0x00000200u;
    if ((value & 0x00010000u) != 0) result |= 0x00000001u;
    if ((value & 0x00040000u) != 0) result |= 0x00000002u;
    if ((value & 0x00020000u) != 0) result |= 0x00000004u;
    if ((value & 0x00080000u) != 0) result |= 0x00000008u;
    if ((value & 0x00000001u) != 0) result |= 0x00002000u;
    if ((value & 0x00000010u) != 0) result |= 0x00008000u;
    if ((value & 0x00000040u) != 0) result |= 0x00010000u;
    if ((value & 0x00000080u) != 0) result |= 0x00008000u;
    if ((value & 0x00000020u) != 0) result |= 0x00010000u;
    if ((value & 0x00100000u) != 0) result |= 0x00020000u;
    if ((value & 0x00400000u) != 0) result |= 0x00040000u;
    if ((value & 0x00200000u) != 0) result |= 0x00080000u;
    if ((value & 0x00800000u) != 0) result |= 0x00100000u;
    return result;
}
