// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x00205A90-0x00205AFF; boundary remains provisional.
#include "ee_integer_types.hpp"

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
    func_0013F5A0(reinterpret_cast<uint32_t>(&func_00205790));
    func_0013F5B0(reinterpret_cast<uint32_t>(global_00205710), 0x440u);
    func_0013F590(reinterpret_cast<uint32_t>(global_00205700));
    func_0013F570(reinterpret_cast<uint32_t>(global_002056F0));
    return 1;
}
