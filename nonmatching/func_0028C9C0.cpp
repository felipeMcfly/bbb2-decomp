// Provisional reconstruction from work/current_wave_slice.tsv INS.
// Exported inclusive extent: 0x0028C9C0-0x0028CA2F; boundary is provisional.
#include "ee_integer_types.hpp"

extern "C" uint16_t func_00249E50(void);

extern "C" uint16_t func_0028C9C0(void)
{
    const uint16_t input = func_00249E50();
    uint16_t result = 0x03C0u;
    if ((input & 0x0800u) != 0) result = 0x0380u;
    if ((input & 0x1000u) != 0) result &= 0xFF7Fu;
    if ((input & 0x2000u) != 0) result &= 0xFEFFu;
    if ((input & 0x4000u) != 0) result &= 0xFDFFu;
    return result;
}
