// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x00224F00-0x00224F6F; boundary remains provisional.
#include "ee_integer_types.hpp"
#include "pc_runtime_memory.hpp"

extern "C" int32_t func_001319B0(void);
extern "C" void func_0013F5A0(uint32_t);
extern "C" void func_0013F5B0(uint32_t, uint32_t);
extern "C" void func_0013F590(uint32_t);
extern "C" void func_0013F570(uint32_t);
extern "C" void func_00224BD0(void);
extern const uint8_t global_00224B50[];
extern const uint8_t global_00224B40[];
extern const uint8_t global_00224B30[];

struct GameLeafObject224F00 { uint8_t unknown_00_0F[0x10]; uint32_t value_10; };

extern "C" uint32_t func_00224F00(GameLeafObject224F00* object)
{
    object->value_10 = static_cast<uint32_t>(func_001319B0() % 0x3C + 0x78);
    func_0013F5A0(BLEACH_EE_SYMBOL_ADDRESS(&func_00224BD0, 0x00224BD0u));
    func_0013F5B0(BLEACH_EE_SYMBOL_ADDRESS(global_00224B50, 0x00224B50u), 0x450u);
    func_0013F590(BLEACH_EE_SYMBOL_ADDRESS(global_00224B40, 0x00224B40u));
    func_0013F570(BLEACH_EE_SYMBOL_ADDRESS(global_00224B30, 0x00224B30u));
    return 1;
}
