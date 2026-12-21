// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x001EEBE0-0x001EEC4F; boundary remains provisional.
#include "ee_integer_types.hpp"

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
    func_0013F5A0(reinterpret_cast<uint32_t>(&func_001EE8D0));
    func_0013F5B0(reinterpret_cast<uint32_t>(global_001EE850), 0x440u);
    func_0013F590(reinterpret_cast<uint32_t>(global_001EE840));
    func_0013F570(reinterpret_cast<uint32_t>(global_001EE830));
    return 1;
}
