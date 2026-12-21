#include "ee_integer_types.hpp"

extern "C" uint32_t* func_0013F9F0(uint32_t type, uint32_t size,
                                   uint32_t flags, uint32_t pool,
                                   uint32_t alignment, uint32_t options);

// Provisional reconstruction from the FUNCTION/INS and C_BEGIN/C_END entry
// in work/current_wave_slice.tsv. Inclusive end 0x00233C4F is the final INS
// address 0x00233C4C plus three bytes for the return delay slot.
extern "C" uint32_t* func_00233BA0(const uint32_t* pairs, uint32_t value_40,
                                  uint32_t value_44, uint32_t value_48,
                                  uint32_t value_4C)
{
    uint32_t* const object = func_0013F9F0(
        0x002338F0u, 0x1E0u, 0x240u, 0x309u, 2u, 0);
    if (object == 0) {
        return 0;
    }

    for (uint32_t index = 0; index < 8; ++index) {
        object[index * 2] = pairs[index * 2];
        object[index * 2 + 1] = pairs[index * 2 + 1];
    }
    object[0x10] = value_40;
    object[0x11] = value_44;
    object[0x12] = value_48;
    object[0x13] = value_4C;
    return object;
}
