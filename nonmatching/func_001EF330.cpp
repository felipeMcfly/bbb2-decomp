// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x001EF330-0x001EF39F; boundary remains provisional.
#include "ee_integer_types.hpp"
#include "pc_runtime_memory.hpp"

extern "C" int32_t func_001319B0(void);
extern "C" void func_0013F5A0(uint32_t);
extern "C" void func_0013F5B0(uint32_t, uint32_t);
extern "C" void func_0013F590(uint32_t);
extern "C" void func_0013F570(uint32_t);
extern "C" void func_001EF030(void* state);
extern const uint8_t global_001EEFB0[];
extern const uint8_t global_001EEFA0[];
extern const uint8_t global_001EEF90[];

struct GameLeafObject1EF330 { uint8_t unknown_00_13[0x14]; uint32_t value_14; };

extern "C" uint32_t func_001EF330(GameLeafObject1EF330* object)
{
    object->value_14 = static_cast<uint32_t>(func_001319B0() % 100 + 0x1E);
    func_0013F5A0(BLEACH_EE_SYMBOL_ADDRESS(&func_001EF030, 0x001EF030u));
    func_0013F5B0(BLEACH_EE_SYMBOL_ADDRESS(global_001EEFB0, 0x001EEFB0u), 0x440u);
    func_0013F590(BLEACH_EE_SYMBOL_ADDRESS(global_001EEFA0, 0x001EEFA0u));
    func_0013F570(BLEACH_EE_SYMBOL_ADDRESS(global_001EEF90, 0x001EEF90u));
    return 1;
}
