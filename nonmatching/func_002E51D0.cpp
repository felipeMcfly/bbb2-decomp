// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002E51D0-0x002E5273; boundary remains provisional.
#include "ee_integer_types.hpp"

extern "C" uint32_t func_002EA740(void);
extern "C" uint8_t* func_002EA750(void);
extern "C" uint8_t* func_002EA730(void);

extern "C" int32_t func_002E51D0(uint32_t key)
{
    const uint32_t count = func_002EA740();
    uint32_t index = 0;
    uint32_t offset = 0;
    while (index < count) {
        uint8_t* const indices = func_002EA750();
        const uint32_t record_index = *reinterpret_cast<uint32_t*>(indices + offset);
        uint8_t* const records = func_002EA730();
        const uint32_t record_key = *reinterpret_cast<uint32_t*>(records + record_index * 8u + 4u);
        if (key == record_key) return static_cast<int32_t>(record_index);
        ++index;
        offset += 0x0Cu;
    }
    return -1;
}
