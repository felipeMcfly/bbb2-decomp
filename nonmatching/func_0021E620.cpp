// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x0021E620-0x0021E68F; boundary remains provisional.
#include "ee_integer_types.hpp"

extern "C" int32_t func_001319B0(void);
extern "C" void func_0013F5A0(uint32_t);
extern "C" void func_0013F5B0(uint32_t, uint32_t);
extern "C" void func_0013F590(uint32_t);
extern "C" void func_0013F570(uint32_t);
extern "C" void func_0021E320(void* state);
extern const uint8_t global_0021E2A0[];
extern const uint8_t global_0021E290[];
extern const uint8_t global_0021E280[];

struct GameLeafObject21E620 { uint8_t unknown_00_0F[0x10]; uint32_t value_10; };

extern "C" uint32_t func_0021E620(GameLeafObject21E620* object)
{
    object->value_10 = static_cast<uint32_t>(func_001319B0() % 0x1E + 0x1E);
    func_0013F5A0(reinterpret_cast<uint32_t>(&func_0021E320));
    func_0013F5B0(reinterpret_cast<uint32_t>(global_0021E2A0), 0x450u);
    func_0013F590(reinterpret_cast<uint32_t>(global_0021E290));
    func_0013F570(reinterpret_cast<uint32_t>(global_0021E280));
    return 1;
}
