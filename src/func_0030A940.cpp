// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x0030A940-0x0030A9A3; boundary remains provisional.
#include "ee_integer_types.hpp"

extern "C" uint32_t func_00139850(uint32_t handle, uint32_t selector);
extern "C" uint32_t func_0030A750(uint32_t first, uint32_t second, uint32_t variant, uint32_t count);

extern "C" uint32_t func_0030A940(uint32_t handle, uint32_t variant, uint32_t count)
{
    const uint32_t first = func_00139850(handle, 0u);
    const uint32_t second = func_00139850(handle, 1u);
    return func_0030A750(first, second, variant, count);
}
