#include "ee_vu0_types.hpp"
#include "pc_native_primitives.hpp"
#include "game_leaf_state_27xx.hpp"
extern "C" {
int32_t func_002600F0(void*, int32_t);
#ifndef _WIN64
void func_00124C48(sceVu0FVECTOR*, float, float, float);
#endif
float func_00124200(const sceVu0FVECTOR*, const sceVu0FVECTOR*);
float func_00122C80(const sceVu0FVECTOR*, const sceVu0FVECTOR*);
void func_0025EE30(void*, int32_t);
int32_t func_00277AC0(void*);
int32_t func_00276BD0(void*);
void func_00123FF0(float, sceVu0FVECTOR*, const sceVu0FVECTOR*);
void func_00123F20(sceVu0FVECTOR*, const sceVu0FVECTOR*, const sceVu0FVECTOR*);
int32_t func_0025EE20(void*);
int32_t func_00266FC0(void*, int32_t, int32_t, int32_t, int32_t, int32_t, int32_t, int32_t);
}
extern "C" int32_t func_00262B30(GameLeafActorTaskWave* self)
{
    if (self->state_27E != 1) {
        if (self->state_27E != 0) return func_00266FC0(self,2,0x20D,0x20E,0x214,0x213,0,0);
        if (self->flags_48F & 0x80) return func_002600F0(self,0x201C);
        sceVu0FVECTOR direction; func_00124C48(&direction,self->vector_3F0[0],0.0f,self->vector_3F0[2]);
        if (func_00124200(&direction,&direction) <= 0.0f) direction[3]=1.0f;
        if (func_00122C80(reinterpret_cast<const sceVu0FVECTOR*>(reinterpret_cast<uintptr_t>(self)+0x110),&direction)<0.0f) {
            func_0025EE30(self,0x803A); *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(self)+0x48E) &= 0xDF;
        } else { func_0025EE30(self,0x8039); *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(self)+0x48E)=(*reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(self)+0x48E)&0xDF)|0x20; }
        ++self->state_27E;
    }
    if (func_00277AC0(self)) return func_002600F0(self,9);
    if (func_00276BD0(self)) return func_002600F0(self,0x13);
    sceVu0FVECTOR scaled; func_00123FF0(0.75f,&scaled,&self->vector_3F0);
    func_00123F20(reinterpret_cast<sceVu0FVECTOR*>(&self->transform_F0),&self->transform_F0,&scaled);
    if (!func_0025EE20(self)) return 0;
    self->flags_4B9=(self->flags_4B9&0x7F)|0x80; self->flags_48C &= 0xFE;
    func_00124C48(&self->transform_A60,0.0f,0.0f,0.0f); self->counter_A4C=100;
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(self)+0x48E)=(*reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(self)+0x48E)&0xDF)|((*reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(self)+0x48E)&0x80)>>2); ++self->state_27E;
    return func_00266FC0(self,2,0x20D,0x20E,0x214,0x213,0,0);
}
