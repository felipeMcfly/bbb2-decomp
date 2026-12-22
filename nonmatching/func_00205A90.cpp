// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x00205A90-0x00205AFF; boundary remains provisional.
#include "ee_integer_types.hpp"
#include "pc_runtime_memory.hpp"

extern "C" int32_t func_001319B0(void);
extern "C" void func_0013F5A0(uint32_t);
extern "C" void func_0013F5B0(uint32_t, uint32_t);
extern "C" void func_0013F590(uint32_t);
extern "C" void func_0013F570(uint32_t);
extern "C" void func_00205790(void* state);
extern const uint8_t global_00205710[];
extern const uint8_t global_00205700[];
extern const uint8_t global_002056F0[];

struct GameLeafObject205A90 { uint8_t unknown_00_0F[0x10]; uint32_t value_10; };

extern "C" uint32_t func_00205A90(GameLeafObject205A90* object)
{
    object->value_10 = static_cast<uint32_t>(func_001319B0() % 100 + 0x1E);
    func_0013F5A0(BLEACH_EE_SYMBOL_ADDRESS(&func_00205790, 0x00205790u));
    func_0013F5B0(BLEACH_EE_SYMBOL_ADDRESS(global_00205710, 0x00205710u), 0x440u);
    func_0013F590(BLEACH_EE_SYMBOL_ADDRESS(global_00205700, 0x00205700u));
    func_0013F570(BLEACH_EE_SYMBOL_ADDRESS(global_002056F0, 0x002056F0u));
    return 1;
}
