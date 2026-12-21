// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x0025B6D0-0x0025B73F; boundary remains provisional.
#include "ee_integer_types.hpp"

extern "C" void func_0025B6D0(uint8_t* object, int16_t selector,
                               int16_t slot, uint32_t value, uint8_t enabled)
{
    if (selector != 0)
        return;

    if (slot == 2) {
        *reinterpret_cast<uint32_t*>(object + 0x35C) = value;
        object[0x364] = static_cast<uint8_t>((object[0x364] & 0xFEu) | (enabled & 1u));
    } else if (slot == 0) {
        *reinterpret_cast<uint32_t*>(object + 0x360) = value;
        object[0x364] = static_cast<uint8_t>((object[0x364] & 0xFDu) |
                                             ((enabled & 1u) << 1));
    }
}
