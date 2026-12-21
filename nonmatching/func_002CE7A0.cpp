// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002CE7A0-0x002CE807; boundary remains provisional.
#include "ee_integer_types.hpp"

extern "C" int32_t func_00245A10(uint32_t value);
extern "C" uint32_t func_002459A0(uint32_t value);
extern "C" void func_0013F530(void);
extern "C" void func_0013F5A0(uint32_t address);

extern "C" uint32_t func_002CE7A0(const void* object)
{
    const uint8_t* const bytes = static_cast<const uint8_t*>(object);
    const uint32_t resource = *reinterpret_cast<const uint32_t*>(bytes + 0x28);

    if (func_00245A10(resource) == 0) {
        func_0013F530();
        return 0;
    }
    if (func_002459A0(resource) == 0) {
        func_0013F5A0(0x002CE920u);
        return 1;
    }
    return 0;
}