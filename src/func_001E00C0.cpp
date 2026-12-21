// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x001E00C0-0x001E01DB; boundary remains provisional.
#include "ee_vu0_types.hpp"

struct GameLeafObject1E00C0
{
    uint8_t unknown_00_2F[0x30];
    uint32_t value_30;
    uint32_t value_34;
    uint32_t value_38;
    uint32_t value_3C;
    uint32_t value_40;
    uint32_t value_44;
    uint8_t unknown_48_5F[0x18];
    uint32_t value_60;
    uint32_t value_64;
    uint32_t value_68;
    uint32_t value_6C;
    uint32_t value_70;
    uint8_t unknown_74_7F[0x0C];
};

extern "C" uint8_t global_0032BE40[];
extern "C" uint8_t global_0032BE60[];
extern "C" uint8_t global_0032BE90[];
extern "C" uint8_t global_001DFF70[];
extern "C" uint8_t global_001DFED0[];
extern "C" uint8_t global_001DFEC0[];
extern "C" uint8_t global_001DFEB0[];
extern "C" uint32_t func_0016F170(uint32_t, uint32_t);
extern "C" void func_0027E9E0(uint32_t, uint32_t, uint32_t, void*, uint32_t);
extern "C" void func_0027C990(void*, const void*, const void*, uint32_t);
extern "C" void func_0027C980(void*, const void*, uint32_t);
extern "C" void func_0027C8B0(void*, uint32_t, const void*, uint32_t, uint32_t);
extern "C" void func_0027C720(void*, uint32_t, uint32_t);
extern "C" void func_0027C6F0(void*, uint32_t);
extern "C" uint8_t* func_0030C270(uint32_t, uint32_t);
extern "C" void func_0027C4D0(void*, uint32_t, uint32_t, const void*, uint32_t);
extern "C" void func_0013F5A0(const void*);
extern "C" void func_0013F5B0(const void*, uint32_t);
extern "C" void func_0013F590(const void*);
extern "C" void func_0013F570(const void*);

extern "C" int32_t func_001E00C0(GameLeafObject1E00C0* object)
{
    const uint32_t first_resource = func_0016F170(0x1500u, 0x14u);
    const uint32_t second_resource = func_0016F170(0x1500u, 1u);
    func_0027E9E0(first_resource, second_resource, 0u, object, 0u);

    uint8_t* const bytes = reinterpret_cast<uint8_t*>(object);
    func_0027C990(bytes + 0x80, bytes + 0x30, bytes + 0x40, 300u);
    func_0027C980(bytes + 0x80, global_0032BE40, 1u);
    func_0027C8B0(bytes + 0x80, object->value_6C, global_0032BE60, 1u, 0u);
    func_0027C720(bytes + 0x80, object->value_60, object->value_64);
    func_0027C6F0(bytes + 0x80, object->value_70);
    uint8_t* const model = func_0030C270(object->value_60, object->value_64);
    func_0027C4D0(bytes + 0x80, object->value_6C, model[0x1A],
                  global_0032BE90, 1u);

    func_0013F5A0(global_001DFF70);
    func_0013F5B0(global_001DFED0, 0x450u);
    func_0013F590(global_001DFEC0);
    func_0013F570(global_001DFEB0);
    return 1;
}
