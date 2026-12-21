// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002E5140-0x002E51CB; boundary remains provisional.
#include "ee_integer_types.hpp"

extern "C" uint32_t func_002EA740(void);
extern "C" uint32_t* func_002EA750(void);

extern "C" int32_t func_002E5140(uint32_t key)
{
    const uint32_t count = func_002EA740();
    uint32_t index = 0;
    uint32_t offset = 0;
    while (index < count) {
        uint32_t* entry = reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(func_002EA750()) + offset);
        if (*entry == key)
            return static_cast<int32_t>(index);
        ++index;
        offset += 0x0Cu;
    }
    return -1;
}