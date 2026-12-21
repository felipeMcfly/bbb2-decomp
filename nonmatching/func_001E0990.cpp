// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x001E0990-0x001E09FF; boundary remains provisional.
#include "ee_integer_types.hpp"
extern "C" int32_t func_001319B0(void);
extern "C" void func_0013F5A0(const void*);
extern "C" void func_0013F5B0(const void*, uint32_t);
extern "C" void func_0013F590(const void*);
extern "C" void func_0013F570(const void*);
extern const uint8_t global_001E0660[];
extern const uint8_t global_001E05E0[];
extern const uint8_t global_001E05D0[];
extern const uint8_t global_001E05C0[];
struct GameLeafObject1E0990 { uint8_t unknown_00_13[0x14]; uint32_t value_14; };
extern "C" uint32_t func_001E0990(GameLeafObject1E0990* object) {
    object->value_14 = static_cast<uint32_t>(func_001319B0() % 10 + 0x14);
    func_0013F5A0(global_001E0660);
    func_0013F5B0(global_001E05E0, 0x440u);
    func_0013F590(global_001E05D0);
    func_0013F570(global_001E05C0);
    return 1;
}
