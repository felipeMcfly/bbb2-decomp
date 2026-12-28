#include "ee_vu0_types.hpp"
#include "pc_native_primitives.hpp"
#include "ee_integer_types.hpp"
#include "game_leaf_wave_slice_drafts.hpp"

extern "C" void func_00291940(float, uint32_t, void*, uint32_t, uint32_t);
extern "C" void func_001241C8(void*);
extern "C" uint32_t func_0016F170(uint32_t, uint32_t);
extern "C" void func_0027DDD0(void*, uint32_t, uint32_t, uint32_t, void*);
#ifndef _WIN64
extern "C" void func_00124C48(float, float, float, sceVu0FVECTOR*);
#endif
extern "C" void func_0027C990(void*, void*, void*, uint32_t);
extern "C" void func_0027C980(void*, const void*, uint32_t);
extern "C" void func_0027C8B0(void*, uint32_t, const void*, uint32_t, uint32_t);
extern "C" void func_0027C720(void*, uint32_t, uint32_t);
extern "C" void func_0027C6F0(void*, uint32_t);
extern "C" void func_0013F5A0(const void*);
extern "C" void func_0013F5B0(const void*, uint32_t);
extern "C" void func_0013F590(const void*);
extern "C" void func_0013F570(const void*);
extern "C" uint8_t global_00331B00[];
extern "C" uint8_t global_00331B20[];
extern "C" uint8_t global_002C0890[];
extern "C" uint8_t global_002C05C0[];
extern "C" uint8_t global_002C05B0[];
extern "C" uint8_t global_002C0580[];

extern "C" int32_t func_002C0940(GameLeafObject2C0940* self)
{
    if (self->kind_70 == 0x2600) func_00291940(70.0f, 0x345, self, 0, 0x80);
    else if (self->kind_70 == 0x0E00) func_00291940(70.0f, 0x24C, self, 0, 0x80);
    func_001241C8(self->vector_30);
    uint32_t first = func_0016F170(self->kind_70, self->value_78);
    uint32_t second = func_0016F170(self->kind_70, 1);
    func_0027DDD0(&self->subobject_90, first, second, 0, self->vector_30);
    func_00124C48(0.0f, 0.0f, 0.0f, &self->vector_20);
    func_0027C990(self->subobject_110, self, self->subobject_10, 300);
    func_0027C980(self->subobject_110, global_00331B00, 1);
    func_0027C8B0(self->subobject_110, self->value_78, global_00331B20, 1, 1);
    func_0027C720(self->subobject_110, self->value_74, self->value_72);
    func_0027C6F0(self->subobject_110, self->value_7C);
    func_0013F5A0(global_002C0890);
    func_0013F5B0(global_002C05C0, 0x450);
    func_0013F590(global_002C05B0);
    func_0013F570(global_002C0580);
    return 1;
}
