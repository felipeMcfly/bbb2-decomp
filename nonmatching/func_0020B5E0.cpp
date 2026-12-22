// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x0020B5E0-0x0020B64F; boundary remains provisional.
#include "ee_integer_types.hpp"
#include "pc_runtime_memory.hpp"

extern "C" int32_t func_001319B0(void);
extern "C" void func_0013F5A0(uint32_t);
extern "C" void func_0013F5B0(uint32_t, uint32_t);
extern "C" void func_0013F590(uint32_t);
extern "C" void func_0013F570(uint32_t);
extern "C" void func_0020B2F0(void* state);
extern const uint8_t global_0020B270[];
extern const uint8_t global_0020B260[];
extern const uint8_t global_0020B250[];

struct GameLeafObject20B5E0 { uint8_t unknown_00_13[0x14]; uint32_t value_14; };

extern "C" uint32_t func_0020B5E0(GameLeafObject20B5E0* object)
{
    object->value_14 = static_cast<uint32_t>(func_001319B0() % 0x3C + 0x1E);
    func_0013F5A0(BLEACH_EE_SYMBOL_ADDRESS(&func_0020B2F0, 0x0020B2F0u));
    func_0013F5B0(BLEACH_EE_SYMBOL_ADDRESS(global_0020B270, 0x0020B270u), 0x440u);
    func_0013F590(BLEACH_EE_SYMBOL_ADDRESS(global_0020B260, 0x0020B260u));
    func_0013F570(BLEACH_EE_SYMBOL_ADDRESS(global_0020B250, 0x0020B250u));
    return 1;
}
