#include "ee_integer_types.hpp"
extern "C" int32_t func_00149D00(void);
extern "C" uint32_t func_00145960(uint32_t key);
// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002D7D10-0x002D7D67; boundary remains provisional.
extern "C" uint32_t func_002D7D10(void* owner, uint32_t unused, int32_t index)
{
    if (index == -1) return 0u;
    const uint32_t base = static_cast<uint32_t>(func_00149D00());
    const uint32_t key = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(owner) + 4);
    const uint32_t record = func_00145960(key);
    if (record == 0u) return 0u;
    return record + base * 0x40u;
}
