// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002BC4E0-0x002BC5F7; boundary remains provisional.
#include "ee_vu0_types.hpp"

struct GameLeafObject2BC4E0
{
    uint8_t unknown_00_1F[0x20];
    float value_20;
    uint8_t unknown_24_2F[0x0C];
    uint32_t value_30;
    uint32_t value_34;
    uint8_t unknown_38_3B[4];
    uint32_t value_3C;
    uint32_t value_40;
    uint16_t counter_44;
};

extern "C" uint8_t global_00331810[];
extern "C" uint8_t global_002BC2B0[];
extern "C" uint8_t global_002BC290[];
extern "C" uint8_t global_002BC250[];
extern "C" float func_0030C0D0(const float*);
extern "C" void func_00123408(float, void*);
extern "C" void func_00124C38(void*, const void*);
extern "C" void* func_002CB4E0(uint32_t);
extern "C" void func_002B8C30(void*);
extern "C" uint32_t func_0016F170(uint32_t, uint32_t);
extern "C" void func_0027EC70(uint32_t, uint32_t, uint32_t, void*, uint32_t, uint32_t);
extern "C" void func_0027C990(void*, const void*, const void*, uint32_t);
extern "C" void func_0027C8B0(void*, uint32_t, const void*, uint32_t, uint32_t);
extern "C" void func_0027C720(void*, uint32_t, uint32_t);
extern "C" void func_0027C6F0(void*, uint32_t);
extern "C" void func_0013F5A0(const void*);
extern "C" void func_0013F5B0(const void*, uint32_t);
extern "C" void func_0013F570(const void*);

extern "C" int32_t func_002BC4E0(GameLeafObject2BC4E0* object)
{
    sceVu0FVECTOR temporary[4];
    func_00123408(func_0030C0D0(&object->value_20), temporary);
    func_00124C38(temporary, object);

    void* const previous = func_002CB4E0(object->value_40);
    if (previous != 0)
        func_002B8C30(previous);

    const uint32_t first_resource = func_0016F170(0x3000u, 8u);
    const uint32_t second_resource = func_0016F170(0x3000u, 1u);
    func_0027EC70(first_resource, second_resource, 0u, temporary, 0u, 0u);

    uint8_t* const bytes = reinterpret_cast<uint8_t*>(object);
    func_0027C990(bytes + 0x50, object, bytes + 0x10, 300u);
    func_0027C8B0(bytes + 0x50, object->value_3C, global_00331810, 2u, 0u);
    func_0027C720(bytes + 0x50, object->value_30, object->value_34);
    func_0027C6F0(bytes + 0x50, object->value_40);
    object->counter_44 = 0x50;
    func_0013F5A0(global_002BC2B0);
    func_0013F5B0(global_002BC290, 0x450u);
    func_0013F570(global_002BC250);
    return 1;
}
