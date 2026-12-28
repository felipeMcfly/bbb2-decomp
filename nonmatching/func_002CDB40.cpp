#include "ee_vu0_types.hpp"
#include "pc_native_primitives.hpp"

struct GameLeafSetup2CDB40
{
    sceVu0FVECTOR vector_00;
    sceVu0FVECTOR vector_10;
    sceVu0FVECTOR vector_20;
    sceVu0FVECTOR vector_30;
    uint32_t values_40[4];
    uint8_t subobject_50[0x80];
    uint8_t subobject_D0[0x80];
    uint8_t subobject_150[0x80];
    uint8_t renderer_1D0[0x194];
    uint8_t status_364;
};

extern "C" uint32_t func_0013F470(void);
extern "C" uint8_t func_002CCF50(uint32_t);
extern "C" uint32_t func_002CCF40(uint32_t);
#ifndef _WIN64
extern "C" void func_00124C48(float, float, float, sceVu0FVECTOR);
#endif
extern "C" void func_00123918(sceVu0FMATRIX, const sceVu0FVECTOR, const sceVu0FVECTOR);
extern "C" void func_00124C38(sceVu0FMATRIX, const void*);
extern "C" uint32_t func_0016F170(uint32_t, uint32_t);
extern "C" void func_0027DDD0(void*, uint32_t, uint32_t, uint32_t, const sceVu0FMATRIX*);
extern "C" void func_001241C8(sceVu0FMATRIX);
extern "C" void func_0027EC40(uint32_t, uint32_t, uint32_t, const sceVu0FMATRIX*, uint32_t, uint32_t);
extern "C" uint32_t func_00291940(float, uint32_t, sceVu0FVECTOR, uint32_t, uint32_t);
extern "C" void func_0027C990(void*, const sceVu0FVECTOR, const sceVu0FVECTOR, uint32_t);
extern "C" void func_0027C8B0(void*, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_0027C720(void*, uint32_t, uint32_t);
extern "C" void func_0027C6F0(void*, uint32_t);
extern "C" void func_0027C5C0(void*, const sceVu0FMATRIX*);
extern "C" void func_0013F5A0(uint32_t);
extern "C" void func_0013F5B0(uint32_t, uint32_t);
extern "C" void func_0013F590(uint32_t);
extern "C" void func_0013F570(uint32_t);

extern "C" uint32_t func_002CDB40(GameLeafSetup2CDB40* self)
{
    sceVu0FVECTOR zero;
    sceVu0FMATRIX transform;
    uint32_t owner = func_0013F470();
    uint32_t first;
    uint32_t second;
    zero[0] = zero[1] = zero[2] = zero[3] = 0.0f;
    self->status_364 = func_002CCF50(owner);
    self->vector_20[0] = self->vector_00[0];
    self->vector_20[1] = self->vector_00[1];
    self->vector_20[2] = self->vector_00[2];
    self->vector_20[3] = self->vector_00[3];
    func_00124C48(0.0f, 0.0f, 0.0f, zero);
    func_00123918(transform, zero, self->vector_30);
    func_00124C38(transform, self);

    first = func_0016F170(0x2700, 10); second = func_0016F170(0x2700, 10);
    func_0027DDD0(self->subobject_50, first, second, 0, &transform);
    first = func_0016F170(0x2700, 7); second = func_0016F170(0x2700, 1);
    func_0027DDD0(self->subobject_D0, first, second, 0, &transform);
    first = func_0016F170(0x2700, 9); second = func_0016F170(0x2700, 1);
    func_0027DDD0(self->subobject_150, first, second, 0, &transform);
    func_001241C8(transform);
    func_00124C38(transform, self);
    first = func_0016F170(0x2700, 0); second = func_0016F170(0x2700, 1);
    func_0027EC40(first, second, 6, &transform, 0, 0);
    func_00291940(70.0f, 0x347, self->vector_20, 0, 0x80);
    func_0027C990(self->renderer_1D0, self->vector_10, self->vector_20, 300);
    func_0027C8B0(self->renderer_1D0, self->values_40[2], 0x3331f0, 1, 0);
    func_0027C720(self->renderer_1D0, self->values_40[0], self->values_40[1]);
    func_0027C6F0(self->renderer_1D0, self->values_40[3]);
    func_0027C5C0(self->renderer_1D0, &transform);
    func_0013F5A0(0x2cd640);
    func_0013F5B0(0x2cd600, 0x450);
    func_0013F590(0x2cd5a0);
    func_0013F570(0x2cd530);
    return 1;
}
