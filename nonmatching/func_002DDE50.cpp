#include "ee_integer_types.hpp"

// The EE uses absolute addressing here. Incomplete arrays keep these globals out of small data.
extern "C" volatile uint32_t global_00333A48[];

extern "C" bool func_002DDE50(int32_t mode)
{
    if (mode == 2)
    {
        global_00333A48[0] ^= 1u;
    }
    else if (mode == 1)
    {
        global_00333A48[0] |= 1u;
        return true;
    }
    else if (mode == 0)
    {
        global_00333A48[0] &= 0xFFFFFFFEu;
        return false;
    }
    return (global_00333A48[0] & 1u) != 0;
}
