// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x00300EE0-0x00300F47; boundary remains provisional.
#include "ee_integer_types.hpp"

typedef void (*GameLeafCallback)();

extern "C" void func_0013F5A0(uint32_t);
extern "C" void func_0013F590(uint32_t);
extern "C" void func_0013F570(uint32_t);
extern "C" void func_00138090(uint32_t value);
extern "C" void func_00300F50(void);
extern "C" void func_003015F0(void);
extern "C" void func_00301680(void);
extern "C" volatile uint32_t global_00338DF4[];
extern "C" volatile uint32_t global_00338E24[];

extern "C" int32_t func_00300EE0(void* object)
{
    uint8_t* const bytes = static_cast<uint8_t*>(object);

    func_0013F5A0(0x00300F50u);
    func_0013F590(0x003015F0u);
    func_0013F570(0x00301680u);
    func_00138090(global_00338DF4[0]);
    func_00138090(global_00338E24[0]);
    *reinterpret_cast<uint16_t*>(bytes + 0x4E) = 2;
    return 1;
}
