// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002D5290-0x002D530B; boundary remains provisional.
#include "ee_integer_types.hpp"
extern "C" void func_0025FAB0(void*, uint32_t);
extern "C" void func_002D5450(void*, uint32_t, uint32_t, void*, uint32_t);
extern "C" void func_00148480(void*, uint32_t, uint32_t);
extern "C" void func_002D5290(void* object, uint32_t argument, void* value)
{
    func_0025FAB0(object, 1u);
    func_002D5450(object, argument, 1u, value, 1u);
    for (uint32_t index = 0; index < 0x14u; ++index)
        func_00148480(object, index, 0u);
}
