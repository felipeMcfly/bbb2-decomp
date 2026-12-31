#include "ee_integer_types.hpp"
#include "ee_vu0_types.hpp"
struct GameLeafObject224190 { uint32_t unknown_00; uint32_t resource_04; uint8_t unknown_08_4F[0x48]; sceVu0FVECTOR vector_50; uint8_t unknown_60_9F[0x40]; uint32_t value_A0; uint32_t value_A4; uint32_t value_A8; uint32_t value_AC; uint8_t subobject_B0[0x14C]; uint32_t value_1FC; uint8_t unknown_200_23B[0x3C]; float value_23C; float value_240; uint8_t unknown_244_24B[8]; int32_t counter_24C; };
extern "C" void* func_0016F170(uint32_t,uint32_t);
extern "C" void func_00149DF0(float, void*, uint32_t, uint32_t);
extern "C" void func_00148620(uint32_t);
extern "C" void func_00148560(uint32_t);
extern "C" void func_0027C990(void*,void*,void*,uint32_t);
extern "C" void func_0027C8B0(void*,uint32_t,uint32_t,uint32_t,uint32_t);
extern "C" void func_0027C720(void*,uint32_t,uint32_t);
extern "C" void func_0027C6F0(void*,uint32_t);
extern "C" void func_00291940(float,uint32_t,void*,uint32_t,uint32_t);
extern "C" void func_0013F5A0(uint32_t);
extern "C" void func_0013F5B0(uint32_t,uint32_t);
extern "C" void func_0013F590(uint32_t);
extern "C" void func_0013F570(uint32_t);
extern "C" bool func_00224190(GameLeafObject224190* self)
{
    if(self->counter_24C>0) { --self->counter_24C; return false; }
    void* const resource=func_0016F170(0x1000,0x16); func_00149DF0(6.0f, self, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(resource)), 0); func_00148620(self->resource_04); func_00148560(self->resource_04);
    func_0027C990(&self->subobject_B0,&self->vector_50,&self->vector_50,300); func_0027C8B0(&self->subobject_B0,self->value_A8,0x32DCA0,1,0); func_0027C720(&self->subobject_B0,self->value_A0,self->value_A4); func_0027C6F0(&self->subobject_B0,self->value_AC); func_00291940(70.0f,0x277,&self->vector_50,0,0x80); self->value_23C=2.5f; self->value_240=0.0f; self->counter_24C=0;
    func_0013F5A0(0x223D20); func_0013F5B0(0x223CE0,0x450); func_0013F590(0x223CD0); func_0013F570(0x223CA0); return true;
}
