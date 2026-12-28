#include "ee_integer_types.hpp"
#include "pc_native_primitives.hpp"
#include "ee_vu0_types.hpp"

struct GameLeafObject2BE380 {
    uint8_t unk00[0x10]; sceVu0FVECTOR vector_10; sceVu0FVECTOR vector_20; sceVu0FVECTOR vector_30;
    uint8_t unk40[0x30]; uint32_t value_70; uint32_t value_74; uint32_t value_78;
    uint32_t value_7C; uint16_t counter_80; uint8_t unk82[0x0E]; uint8_t render_90[0x80];
};
extern "C" void func_001241C8(void*); extern "C" void func_00124C38(void*, const void*);
#ifndef _WIN64
extern "C" void func_00124C48(float,float,float,void*);
#endif
 extern "C" int32_t func_001319B0();
extern "C" float func_00131960(); extern "C" void func_00291940(float,int32_t,void*,int32_t,int32_t);
extern "C" uint32_t func_0016F170(uint16_t,int32_t); extern "C" void func_0027E7E0(uint32_t,uint32_t,int32_t,void*,int32_t,int32_t);
extern "C" void func_0027C990(void*,void*,void*,int32_t); extern "C" void func_0027C8B0(void*,uint32_t,const void*,int32_t,int32_t);
extern "C" void func_0027C720(void*,uint32_t,uint32_t); extern "C" void func_0027C6F0(void*,uint32_t);
extern "C" void func_0013F5A0(const void*); extern "C" void func_0013F5B0(const void*,int32_t); extern "C" void func_0013F570(const void*);
extern "C" uint8_t global_00331950[]; extern "C" uint8_t global_003318F0[]; extern "C" uint8_t global_00331A10[]; extern "C" uint8_t global_003319B0[]; extern "C" uint8_t global_002BE2F0[]; extern "C" uint8_t global_002BE2D0[]; extern "C" uint8_t global_002BE290[];
extern "C" int32_t func_002BE380(GameLeafObject2BE380* self) {
    int32_t choice, sign; const void* asset;
    func_001241C8(&self->vector_20); func_00124C38(&self->vector_20,self);
    if (self->counter_80==0) {
        func_00291940(0x428c0000,0xaa,self,0,0x80);
        int32_t r=func_001319B0(); int32_t rem=r%3; sign=1;
        if(rem==1){choice=10; sign=func_001319B0()&1;}
        else if(rem==0){choice=9; sign=0;} else choice=11;
        asset=(const void*)(sign?global_00331950:global_003318F0);
    } else {
        func_00291940(0x428c0000,0x331,self,0,0x80);
        sign=func_001319B0()&1; choice=sign?12:13; sign=!sign;
        asset=(const void*)(sign?global_00331A10:global_003319B0);
    }
    float angle=func_00131960();
    func_00124C48(angle*4.5f+7.5f,0.0f,0.0f,&self->vector_20);
    if(sign) self->vector_20[0]=-self->vector_20[0];
    uint32_t a=func_0016F170(self->counter_80,0), b=func_0016F170(self->counter_80,1);
    func_0027E7E0(a,b,choice,&self->vector_30,0,0);
    func_0027C990(self->render_90,self,&self->vector_10,300);
    func_0027C8B0(self->render_90,self->value_78,asset,2,0);
    func_0027C720(self->render_90,self->value_70,self->value_74); func_0027C6F0(self->render_90,self->value_7C);
    self->counter_80=0x24;
    func_0013F5A0(global_002BE2F0); func_0013F5B0(global_002BE2D0,0x450); func_0013F570(global_002BE290);
    return 1;
}
