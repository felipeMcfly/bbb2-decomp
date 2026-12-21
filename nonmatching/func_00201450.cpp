// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x00201450-0x0020158B; boundary remains provisional.
#include "ee_integer_types.hpp"
#include "ee_vu0_types.hpp"

struct GameLeafObject201450
{
    struct Subobject
    {
        uint8_t unknown_00_17F[0x180];
        uint32_t value_180;
        uint32_t value_184;
        uint32_t value_188;
        uint32_t value_18C;
    };

    uint8_t unknown_00_2F[0x30];
    sceVu0FVECTOR vector_30;
    uint32_t unknown_40;
    uint32_t unknown_44;
    uint32_t resource_48;
    uint32_t resource_4C;
    Subobject subobject_50;
    sceVu0FVECTOR vector_1E0;
};

extern "C" void* func_002CB350(uint32_t);
extern "C" void* func_0016F170(uint32_t, uint32_t);
extern "C" void func_0027EC70(void*, void*, uint32_t, uint32_t, void*, uint32_t);
extern "C" void func_0027C990(void*, void*, void*, uint32_t);
extern "C" void func_0027C8B0(void*, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_0027C720(void*, uint32_t, uint32_t);
extern "C" void func_0027C6F0(void*, uint32_t);
extern "C" void func_00291940(float, uint32_t, void*, uint32_t, uint32_t);
extern "C" void func_0013F5A0(uint32_t);
extern "C" void func_0013F5B0(uint32_t, uint32_t);
extern "C" void func_0013F590(uint32_t);
extern "C" void func_0013F570(uint32_t);

extern "C" int32_t func_00201450(GameLeafObject201450* object)
{
    void* resource = func_002CB350(object->resource_4C);
    const sceVu0FVECTOR* source = resource != 0
        ? reinterpret_cast<const sceVu0FVECTOR*>(static_cast<uint8_t*>(resource) + 0xF0)
        : &object->vector_30;
    for (uint32_t lane = 0; lane < 4; ++lane)
        object->vector_1E0[lane] = (*source)[lane];

    void* first = func_0016F170(0xA00, 0);
    void* second = func_0016F170(0xA00, 1);
    func_0027EC70(first, second, 8, 0, object, 0);
    func_0027C990(&object->subobject_50, &object->vector_30, &object->vector_1E0, 300);
    func_0027C8B0(&object->subobject_50, object->resource_48, 0x0032CE70, 1, 0);
    func_0027C720(&object->subobject_50, object->unknown_40, object->unknown_44);
    func_0027C6F0(&object->subobject_50, object->resource_4C);
    func_00291940(70.0f, 0x1B2, &object->vector_30, 0, 0x80);
    object->subobject_50.value_180 = 0;
    object->subobject_50.value_184 = 4;
    object->subobject_50.value_188 = 0;
    object->subobject_50.value_18C = 6;
    func_0013F5A0(0x002012F0);
    func_0013F5B0(0x00201290, 0x450);
    func_0013F590(0x00201280);
    func_0013F570(0x00201270);
    return 1;
}
