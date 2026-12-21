// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x0020BD70-0x0020BDDF; boundary remains provisional.
#include "ee_integer_types.hpp"

extern "C" int32_t func_001319B0(void);
extern "C" void func_0013F5A0(uint32_t);
extern "C" void func_0013F5B0(uint32_t, uint32_t);
extern "C" void func_0013F590(uint32_t);
extern "C" void func_0013F570(uint32_t);
extern "C" void func_0020BA80(void* state);
extern const uint8_t global_0020BA00[];
extern const uint8_t global_0020B9F0[];
extern const uint8_t global_0020B9E0[];

struct GameLeafObject20BD70 { uint8_t unknown_00_13[0x14]; uint32_t value_14; };

extern "C" uint32_t func_0020BD70(GameLeafObject20BD70* object)
{
    object->value_14 = static_cast<uint32_t>(func_001319B0() % 0x0F + 0x0F);
    func_0013F5A0(reinterpret_cast<uint32_t>(&func_0020BA80));
    func_0013F5B0(reinterpret_cast<uint32_t>(global_0020BA00), 0x450u);
    func_0013F590(reinterpret_cast<uint32_t>(global_0020B9F0));
    func_0013F570(reinterpret_cast<uint32_t>(global_0020B9E0));
    return 1;
}
