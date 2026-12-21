// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002A0190-0x002A02A7; boundary remains provisional.
#include "ee_vu0_types.hpp"

struct GameLeafObject2A0190
{
    uint8_t unknown_00_1F[0x20];
    uint32_t value_20;
    uint32_t value_24;
    uint32_t value_28;
    uint32_t value_2C;
    uint8_t subobject_30[0x51];
    uint8_t state_81;
    uint8_t unknown_82_83[2];
    uint32_t value_84;
    uint8_t unknown_88_1AF[0x128];
    int16_t counter_1B0;
};

extern "C" uint8_t global_00330AD0[];
extern "C" uint8_t global_002A0150[];
extern "C" uint8_t global_002A0130[];
extern "C" uint8_t global_002A0120[];
extern "C" void func_001241C8(void*);
extern "C" void func_00124C38(void*, const void*);
extern "C" uint32_t func_0016F170(uint32_t, uint32_t);
extern "C" void func_0027EC70(uint32_t, uint32_t, uint32_t, void*, uint32_t, uint32_t);
extern "C" void func_0027C990(void*, const void*, const void*, uint32_t);
extern "C" void func_0027C8B0(void*, uint32_t, const void*, uint32_t, uint32_t);
extern "C" void func_0027C720(void*, uint32_t, uint32_t);
extern "C" void func_0027C6F0(void*, uint32_t);
extern "C" void func_0013F5A0(const void*);
extern "C" void func_0013F5B0(const void*, uint32_t);
extern "C" void func_0013F570(const void*);

extern "C" bool func_002A0190(GameLeafObject2A0190* object)
{
    const int16_t previous = object->counter_1B0;
    object->counter_1B0 = static_cast<int16_t>(previous + 1);
    if (previous > 0x0E) {
        sceVu0FVECTOR temporary[4];
        func_001241C8(temporary);
        func_00124C38(temporary, object);
        const uint32_t first_resource = func_0016F170(0x1200u, 3u);
        const uint32_t second_resource = func_0016F170(0x1200u, 1u);
        func_0027EC70(first_resource, second_resource, 0u, temporary, 0u, 0u);

        uint8_t* const bytes = reinterpret_cast<uint8_t*>(object);
        func_0027C990(bytes + 0x30, object, bytes + 0x10, 0x3Cu);
        func_0027C8B0(bytes + 0x30, object->value_28, global_00330AD0, 1u, 1u);
        func_0027C720(bytes + 0x30, object->value_20, object->value_24);
        func_0027C6F0(bytes + 0x30, object->value_2C);
        object->state_81 = 3;
        object->value_84 = object->value_2C;
        func_0013F5A0(global_002A0150);
        func_0013F5B0(global_002A0130, 0x450u);
        func_0013F570(global_002A0120);
    }
    return previous > 0x0E;
}
