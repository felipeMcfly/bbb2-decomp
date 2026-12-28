#include "ee_vu0_types.hpp"
#include "pc_native_primitives.hpp"

extern "C" {
int32_t func_0027C1A0(void*);
int32_t func_0027DC60(void*, const void*);
void* func_00149BF0(void*, uint32_t, uint32_t);
void func_00124C38(const void*, void*);
void* func_0016F170(uint32_t, uint32_t);
void func_0027EC70(void*, void*, uint32_t, const void*, const void*, uint32_t);
#ifndef _WIN64
void func_00124C48(float, float, float, void*);
#endif
int32_t func_00149F30(void*, const sceVu0FVECTOR, const sceVu0FVECTOR, uint32_t, uint32_t, uint32_t);
void func_00123F20(void*, const void*, const void*);
void* func_0013F530(void);
void* func_00149BF0(void*, uint32_t, uint32_t);
}

struct Func001E3820Object
{
    uint32_t owner_00; uint8_t unknown_004_00F[0x0C];
    sceVu0FVECTOR vector_010; sceVu0FVECTOR vector_020; sceVu0FVECTOR vector_030;
    sceVu0FVECTOR vector_040; sceVu0FVECTOR vector_050; sceVu0FVECTOR vector_060;
    sceVu0FVECTOR vector_070; sceVu0FVECTOR vector_080; sceVu0FVECTOR vector_090;
    uint8_t unknown_0A0_0BF[0x20]; sceVu0FVECTOR vector_0C0; uint8_t unknown_0D0_2D7[0x208];
    uint32_t flag_2D8; int32_t count_2DC; float value_2E0;
    uint32_t flag_2E4; uint32_t counter_2E8; uint32_t timer_2EC;
    uint8_t unknown_2F0_2FF[0x10];
};

extern "C" int32_t func_001E3820(Func001E3820Object* self)
{
    uint8_t* owner=reinterpret_cast<uint8_t*>(self->owner_00);
    if(func_0027C1A0(reinterpret_cast<uint8_t*>(self)+0x150)!=0 || self->timer_2EC!=*reinterpret_cast<uint16_t*>(owner+0x27A)) { func_0013F530(); return 0; }
    ++self->counter_2E8;
    if(self->counter_2E8<0x1A)
    {
        uint32_t* source=static_cast<uint32_t*>(func_00149BF0(owner+0x28C,0,0));
        uint32_t* destination=reinterpret_cast<uint32_t*>(self->vector_010);
        for(int i=0;i<8;++i){destination[i*2]=source[i*2];destination[i*2+1]=source[i*2+1];}
        uint8_t* record=static_cast<uint8_t*>(func_00149BF0(owner+0x28C,0,0x0C));
        func_00124C38(self->vector_010,reinterpret_cast<sceVu0FVECTOR*>(record+0x30));
    }
    if(func_0027DC60(reinterpret_cast<uint8_t*>(self)+0xD0,self->vector_010)!=0){func_0013F530();return 0;}
    if(self->flag_2E4==0){void* a=func_0016F170(0x2F00,0);void* b=func_0016F170(0x2F00,1);func_0027EC70(a,b,5,self->vector_010,0,0);self->flag_2E4=1;}
    if(self->flag_2D8==0)
    {
        float amount=self->value_2E0+3.0f;
        self->value_2E0=amount;
        if(amount>80.0f){self->counter_2E8=0x42A00000u;self->flag_2D8=1;}
        sceVu0FVECTOR displacement;
        for(int i=0;i<4;++i) displacement[i]=self->vector_040[i];
        func_00124C48(-self->vector_030[0]* self->value_2E0,0,-self->vector_030[2]* self->value_2E0,self->vector_040);
        sceVu0FVECTOR out;
        if(func_00149F30(out,displacement,self->vector_040,0x880,0,1)!=0) self->flag_2D8=1;
        uint32_t* dst=reinterpret_cast<uint32_t*>(self->vector_090);uint32_t* src=reinterpret_cast<uint32_t*>(self->vector_010);
        for(int i=0;i<8;++i){dst[i*2]=src[i*2];dst[i*2+1]=src[i*2+1];}
        func_00124C48(-self->vector_030[0]* self->value_2E0,0,-self->vector_030[2]* self->value_2E0,self->vector_040);
        func_00123F20(self->vector_0C0,self->vector_0C0,self->vector_040);
        if(self->count_2DC<1){void* a=func_0016F170(0x2F00,0);void* b=func_0016F170(0x2F00,1);func_0027EC70(a,b,8,0,self->vector_090,0);self->count_2DC=4;}else --self->count_2DC;
    }
    uint32_t* dst=reinterpret_cast<uint32_t*>(self->vector_050);uint32_t* src=reinterpret_cast<uint32_t*>(self->vector_010);
    for(int i=0;i<8;++i){dst[i*2]=src[i*2];dst[i*2+1]=src[i*2+1];}
    return 0;
}
