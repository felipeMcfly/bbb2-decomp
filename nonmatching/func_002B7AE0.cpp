// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002B7AE0-0x002B7B43; not independently validated.
#include "ee_integer_types.hpp"

#define global_002B7A10 0x002B7A10u
#define global_002B7900 0x002B7900u
#define global_002B78F0 0x002B78F0u

extern "C" void func_00149DF0(void*, uint32_t, uint32_t, float);
extern "C" void func_00148380(uint32_t);
extern "C" void func_0013F5A0(uint32_t);
extern "C" void func_0013F590(uint32_t);
extern "C" void func_0013F570(uint32_t);

extern "C" uint32_t func_002B7AE0(uint8_t* object)
{
    uint32_t value_14 = *reinterpret_cast<uint32_t*>(object + 0x14);
    uint32_t value_04 = *reinterpret_cast<uint32_t*>(object + 0x04);
    func_00149DF0(object, value_14, 0u, 6.0f);
    func_00148380(value_04);
    func_0013F5A0(global_002B7A10);
    func_0013F590(global_002B7900);
    func_0013F570(global_002B78F0);
    return 1u;
}
