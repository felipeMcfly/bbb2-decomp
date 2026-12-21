// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002F4440-0x002F44A3; boundary remains provisional.
#include "ee_integer_types.hpp"

extern "C" uint32_t func_00313410(void* destination, uint16_t key);
extern "C" uint32_t func_002D7D10(void* owner, uint32_t unused, int32_t index);
extern "C" void func_003133D0(void* object, uint32_t key, uint32_t value);

extern "C" void func_002F4440(void* owner, const uint16_t* values)
{
    const uint32_t key = func_00313410(static_cast<uint8_t*>(owner) + 0x14, values[0]);
    const uint32_t value = func_002D7D10(owner,
        static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(values[1]))),
        static_cast<int32_t>(static_cast<int16_t>(values[2])));
    func_003133D0(static_cast<uint8_t*>(owner) + 0x14, key, value);
}
