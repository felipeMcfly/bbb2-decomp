#include "ee_vu0_types.hpp"
#include "pc_native_primitives.hpp"

extern "C" float func_0030C0D0(const float*);
extern "C" void func_00123408(float, sceVu0FMATRIX);
extern "C" void func_00124C38(sceVu0FMATRIX, const void*);
#ifndef _WIN64
extern "C" void func_00124C48(sceVu0FVECTOR, float, float, float);
#endif
extern "C" void func_00124100(sceVu0FVECTOR, const sceVu0FVECTOR, const sceVu0FMATRIX);
extern "C" void func_00123F20(sceVu0FVECTOR, const sceVu0FVECTOR, const sceVu0FVECTOR);
extern "C" void* func_0016F170(uint32_t, uint32_t);
extern "C" void func_0027DDD0(void*, void*, void*, uint32_t, const sceVu0FMATRIX*);
extern "C" void func_0027C990(void*, void*, void*, uint32_t);
extern "C" void func_0027C8B0(void*, uint32_t, const void*, uint32_t, uint32_t);
extern "C" void func_0027C5C0(void*, const void*);
extern "C" void func_0027C720(void*, uint32_t, uint32_t);
extern "C" void func_0027C6F0(void*, uint32_t);
extern "C" void func_00291940(float, uint32_t, void*, uint32_t, uint32_t);
extern "C" void func_0013F5A0(const void*);
extern "C" void func_0013F5B0(const void*, uint32_t);
extern "C" void func_0013F590(const void*);
extern "C" void func_0013F570(const void*);
extern "C" uint8_t global_00330B40[];
extern "C" uint8_t global_002A6010[];
extern "C" uint8_t global_002A5FD0[];
extern "C" uint8_t global_002A5FC0[];
extern "C" uint8_t global_002A5F90[];

struct SetupObject2A6250
{
    uint8_t unknown_00_0F[0x10];
    sceVu0FVECTOR position_10;
    sceVu0FVECTOR position_20;
    uint32_t value_30;
    uint32_t value_34;
    uint32_t unknown_38;
    uint32_t value_3C;
    uint32_t value_40;
    uint16_t counter_44;
    uint8_t unknown_46_4F[0x0A];
    uint8_t subobject_50[0x80];
    uint8_t unknown_D0;
};

extern "C" uint32_t func_002A6250(SetupObject2A6250* object)
{
    sceVu0FMATRIX matrix;
    sceVu0FVECTOR scale;
    float angle = func_0030C0D0(object->position_20);
    func_00123408(angle, matrix);
    func_00124C38(matrix, object);
    func_00124C48(scale, 0.0f, 0.0f, 1.0f);
    func_00124100(scale, scale, matrix);
    func_00123F20(object->position_10, object->position_10, scale);
    void* first = func_0016F170(0xC00, 0xF);
    void* second = func_0016F170(0xC00, 1);
    func_0027DDD0(&object->subobject_50, first, second, 0, &matrix);
    func_0027C990(&object->unknown_D0, object, &object->position_10, 0x96);
    func_0027C8B0(&object->unknown_D0, object->value_3C, global_00330B40, 1, 0);
    func_0027C5C0(&object->unknown_D0, matrix);
    func_0027C720(&object->unknown_D0, object->value_30, object->value_34);
    func_0027C6F0(&object->unknown_D0, object->value_40);
    func_00291940(70.0f, 0x1FA, object, 0, 0x80);
    object->counter_44 = 0x1E;
    func_0013F5A0(global_002A6010);
    func_0013F5B0(global_002A5FD0, 0x450);
    func_0013F590(global_002A5FC0);
    func_0013F570(global_002A5F90);
    return 1;
}
