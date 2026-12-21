// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x00206690-0x002066FF; boundary remains provisional.
#include "ee_integer_types.hpp"

extern "C" int32_t func_001319B0(void);
extern "C" void func_0013F5A0(uint32_t);
extern "C" void func_0013F5B0(uint32_t, uint32_t);
extern "C" void func_0013F590(uint32_t);
extern "C" void func_0013F570(uint32_t);
extern "C" void func_00206280(void* state);
extern const uint8_t global_00206200[];
extern const uint8_t global_002061F0[];
extern const uint8_t global_002061E0[];

struct GameLeafObject206690 { uint8_t unknown_00_0F[0x10]; uint32_t value_10; };

extern "C" uint32_t func_00206690(GameLeafObject206690* object)
{
    object->value_10 = static_cast<uint32_t>(func_001319B0() % 100 + 0x1E);
    func_0013F5A0(reinterpret_cast<uint32_t>(&func_00206280));
    func_0013F5B0(reinterpret_cast<uint32_t>(global_00206200), 0x440u);
    func_0013F590(reinterpret_cast<uint32_t>(global_002061F0));
    func_0013F570(reinterpret_cast<uint32_t>(global_002061E0));
    return 1;
}
