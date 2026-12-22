// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x001EEBE0-0x001EEC4F; boundary remains provisional.
#include "ee_integer_types.hpp"
#include "pc_runtime_memory.hpp"

extern "C" int32_t func_001319B0(void);
extern "C" void func_0013F5A0(uint32_t);
extern "C" void func_0013F5B0(uint32_t, uint32_t);
extern "C" void func_0013F590(uint32_t);
extern "C" void func_0013F570(uint32_t);
extern "C" void func_001EE8D0(void* state);
extern const uint8_t global_001EE850[];
extern const uint8_t global_001EE840[];
extern const uint8_t global_001EE830[];

struct GameLeafObject1EEBE0 { uint8_t unknown_00_13[0x14]; uint32_t value_14; };

extern "C" uint32_t func_001EEBE0(GameLeafObject1EEBE0* object)
{
    object->value_14 = static_cast<uint32_t>(func_001319B0() % 10 + 10);
    func_0013F5A0(BLEACH_EE_SYMBOL_ADDRESS(&func_001EE8D0, 0x001EE8D0u));
    func_0013F5B0(BLEACH_EE_SYMBOL_ADDRESS(global_001EE850, 0x001EE850u), 0x440u);
    func_0013F590(BLEACH_EE_SYMBOL_ADDRESS(global_001EE840, 0x001EE840u));
    func_0013F570(BLEACH_EE_SYMBOL_ADDRESS(global_001EE830, 0x001EE830u));
    return 1;
}
