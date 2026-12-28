#include "ee_vu0_types.hpp"
#include "pc_native_primitives.hpp"

extern "C" void* func_0013F470();
extern "C" void func_002B8C70(void*);
#ifndef _WIN64
extern "C" void func_00124C48(sceVu0FVECTOR, float, float, float);
#endif
extern "C" void func_00123918(sceVu0FVECTOR, const sceVu0FVECTOR, const sceVu0FVECTOR);
extern "C" void func_00124C38(sceVu0FVECTOR, const void*);
extern "C" void* func_0016F170(uint32_t, uint32_t);
extern "C" void func_0027DDD0(void*, void*, void*, uint32_t, const sceVu0FVECTOR*);
extern "C" void func_0027C990(void*, void*, void*, uint32_t);
extern "C" void func_0027C980(void*, const void*, uint32_t);
extern "C" void func_0027C8B0(void*, uint32_t, const void*, uint32_t, uint32_t);
extern "C" void func_0027C720(void*, uint32_t, uint32_t);
extern "C" void func_0027C6F0(void*, uint32_t);
extern "C" void* func_0030C270(uint32_t, uint32_t);
extern "C" void func_0027C4D0(void*, uint32_t, uint8_t, const void*, uint32_t);
extern "C" void func_0013F5A0(const void*);
extern "C" void func_0013F5B0(const void*, uint32_t);
extern "C" void func_0013F590(const void*);
extern "C" void func_0013F570(const void*);
extern "C" uint8_t global_003316A0[];
extern "C" uint8_t global_003316C0[];
extern "C" uint8_t global_003317B0[];
extern "C" uint8_t global_002BBB70[];
extern "C" uint8_t global_002BB9C0[];
extern "C" uint8_t global_002BB9B0[];
extern "C" uint8_t global_002BB950[];

struct SetupObject2BC010
{
    uint8_t unknown_00_0F[0x10];
    sceVu0FVECTOR position_10;
    sceVu0FVECTOR position_20;
    uint32_t value_30;
    uint32_t value_34;
    uint32_t unknown_38;
    uint32_t value_3C;
    float scale_40;
    uint8_t unknown_44_4F[0x0C];
    sceVu0FVECTOR transform_50;
    uint8_t unknown_60_2AD[0x24E];
    uint8_t initialized_2AE;
    uint8_t unknown_2AF;
    uint8_t unknown_2B0;
    uint8_t unknown_2B1;
    uint8_t unknown_2B2;
    uint8_t unknown_2B3;
    uint32_t value_2B4;
};

extern "C" uint32_t func_002BC010(SetupObject2BC010* object)
{
    void* handle = func_0013F470();
    object->initialized_2AE = 1;
    func_002B8C70(handle);
    sceVu0FVECTOR zero;
    func_00124C48(zero, 0.0f, 0.0f, 0.0f);
    func_00123918(object->transform_50, zero, object->position_20);
    func_00124C38(object->transform_50, object);
    void* first = func_0016F170(0x3000, 7);
    void* second = func_0016F170(0x3000, 1);
    func_0027DDD0(reinterpret_cast<uint8_t*>(object) + 0xA0,
                  first, second, 0, &object->transform_50);
    object->scale_40 = 1.5f;
    func_0027C990(reinterpret_cast<uint8_t*>(object) + 0x120,
                  object, object->position_10, 0x96);
    func_0027C980(reinterpret_cast<uint8_t*>(object) + 0x120, global_003316A0, 1);
    func_0027C8B0(reinterpret_cast<uint8_t*>(object) + 0x120,
                  object->value_3C, global_003316C0, 5, 0);
    func_0027C720(reinterpret_cast<uint8_t*>(object) + 0x120,
                  object->value_30, object->value_34);
    func_0027C6F0(reinterpret_cast<uint8_t*>(object) + 0x120, object->value_2B4);
    void* table = func_0030C270(object->value_30, object->value_34);
    func_0027C4D0(reinterpret_cast<uint8_t*>(object) + 0x120,
                  object->value_3C, *(reinterpret_cast<uint8_t*>(table) + 0x1A),
                  global_003317B0, 3);
    func_0013F5A0(global_002BBB70);
    func_0013F5B0(global_002BB9C0, 0x450);
    func_0013F590(global_002BB9B0);
    func_0013F570(global_002BB950);
    return 1;
}
