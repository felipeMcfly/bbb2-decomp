#include "ee_vu0_types.hpp"
#include "pc_runtime_memory.hpp"
#include "game_leaf_wave_slice_drafts.hpp"

extern "C" {
int32_t func_0027C1A0(uint32_t);
int32_t func_0027C160(uint32_t);
uint32_t func_0016F170(int32_t, int32_t);
void func_0027EC70(uint32_t, uint32_t, int32_t, void*, int32_t, int32_t);
void func_0027E9E0(uint32_t, uint32_t, int32_t, void*, int32_t);
void func_00123F20(sceVu0FVECTOR*, const sceVu0FVECTOR*, const sceVu0FVECTOR*);
void func_00124200(sceVu0FVECTOR*, const sceVu0FVECTOR*);
float func_00122C80(const sceVu0FVECTOR*, const sceVu0FVECTOR*);
void func_00123918(void*, const sceVu0FVECTOR*, const sceVu0FVECTOR*);
void func_00124C38(void*, const sceVu0FVECTOR*);
void func_00291940(int32_t, float, const sceVu0FVECTOR*, int32_t, int32_t);
void func_0013F530();
void func_001EA640(void*, uint32_t, uint32_t, uint32_t, uint32_t);
}

struct Object1E9F90 {
    uint8_t unknown_000_02F[0x30];
    sceVu0FVECTOR position_030;
    sceVu0FVECTOR vector_040;
    sceVu0FVECTOR vector_050;
    sceVu0FVECTOR vector_060;
    uint8_t unknown_070_083[0x14];
    uint32_t status_pointer_084;
    uint8_t unknown_088_08F[8];
    uint32_t resource_090;
    uint8_t unknown_094_0A8[0x15];
    uint8_t flag_A9;
    uint8_t unknown_0AA_20F[0x166];
    int32_t countdown_210;
    int32_t mode_214;
    uint8_t unknown_218_21F[8];
    sceVu0FVECTOR facing_220;
    uint32_t state_230;
};

extern "C" int32_t func_001E9F90(Object1E9F90* self)
{
    if (func_0027C1A0(bleach::pc::ee_address(&self->resource_090)) == 0 &&
        *reinterpret_cast<int32_t*>(static_cast<uintptr_t>(self->status_pointer_084)) != 1 && self->state_230 == 0) {
        if (self->mode_214 == 0) {
            self->vector_040[0] = self->position_030[0]; self->vector_040[1] = self->position_030[1];
            self->vector_040[2] = self->position_030[2]; self->vector_040[3] = self->position_030[3];
            sceVu0FVECTOR work;
            func_00123F20(&work, &self->position_030, &self->vector_050);
            func_00123F20(&self->vector_050, &self->vector_050, &self->vector_060);
            sceVu0FVECTOR normal; func_00124200(&normal, &self->vector_050);
            if (func_00122C80(&self->facing_220, &normal) < 0.0f) self->mode_214 = 1;
            func_00123918(self, &self->vector_040, &work); func_00124C38(self, &work);
        }
        if (self->countdown_210 < 1) {
            uint32_t a=func_0016F170(0x2B00,2), b=func_0016F170(0x2B00,1);
            func_0027E9E0(a,b,0,self,0); self->countdown_210=30;
        } else --self->countdown_210;
        int32_t ready=func_0027C160(bleach::pc::ee_address(&self->resource_090));
        if (ready != 0) func_00291940(0x368,70.0f,&self->position_030,0,0x80);
        if (ready != 0 || self->flag_A9 != 0) {
            uint32_t a=func_0016F170(0x2B00,0), b=func_0016F170(0x2B00,1);
            func_0027EC70(a,b,2,self,0,0); func_0013F530();
        }
    } else {
        uint32_t a=func_0016F170(0x2B00,0), b=func_0016F170(0x2B00,1);
        func_0027EC70(a,b,2,self,0,0);
        if (self->state_230) func_001EA640(self,*reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(self)+0x70),*reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(self)+0x78),*reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(self)+0x7C),*reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(self)+0x80));
        func_0013F530();
    }
    return 0;
}
