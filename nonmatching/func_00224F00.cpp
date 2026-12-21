// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x00224F00-0x00224F6F; boundary remains provisional.
#include "ee_integer_types.hpp"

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
    func_0013F5A0(reinterpret_cast<uint32_t>(&func_00224BD0));
    func_0013F5B0(reinterpret_cast<uint32_t>(global_00224B50), 0x450u);
    func_0013F590(reinterpret_cast<uint32_t>(global_00224B40));
    func_0013F570(reinterpret_cast<uint32_t>(global_00224B30));
    return 1;
}
