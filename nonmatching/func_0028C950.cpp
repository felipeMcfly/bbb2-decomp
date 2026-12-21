// Provisional reconstruction from work/current_wave_slice.tsv INS.
// Exported inclusive extent: 0x0028C950-0x0028C9BF; boundary is provisional.
#include "ee_integer_types.hpp"

extern "C" uint16_t func_00249E50(void);

extern "C" uint16_t func_0028C950(void)
{
    const uint16_t input = func_00249E50();
    uint16_t result = 0;
    if ((input & 0x0800u) != 0) result |= 0x0040u;
    if ((input & 0x1000u) != 0) result |= 0x0080u;
    if ((input & 0x2000u) != 0) result |= 0x0100u;
    if ((input & 0x4000u) != 0) result |= 0x0200u;
    return result;
}
