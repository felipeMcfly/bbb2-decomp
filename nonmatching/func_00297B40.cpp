#include "ee_integer_types.hpp"
#include "pc_native_primitives.hpp"
#include "ee_vu0_types.hpp"
extern "C" void func_0013F530(); extern "C" int32_t func_0027C1A0(void*); extern "C" int32_t func_0027C130(void*); extern "C" int32_t func_0027C120(void*);
extern "C" uint32_t func_0016F170(uint32_t,uint32_t); extern "C" void* func_0013F9F0(uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t);
extern "C" int32_t func_0030C270(uint32_t,uint32_t); extern "C" uint32_t func_0012C520();
extern "C" void func_0027FFA0(uint32_t,void*,sceVu0FVECTOR,uint32_t,uint32_t); extern "C" void func_00124200(sceVu0FVECTOR,sceVu0FVECTOR);
extern "C" void func_00123FF0(float,sceVu0FVECTOR,sceVu0FVECTOR); extern "C" void func_00123F20(sceVu0FVECTOR,sceVu0FVECTOR,sceVu0FVECTOR);
#ifndef _WIN64
extern "C" void func_00124C48(float,float,float,sceVu0FVECTOR);
#endif
 extern "C" void func_00123918(sceVu0FVECTOR,sceVu0FVECTOR,sceVu0FVECTOR); extern "C" void func_00124C38(sceVu0FVECTOR,void*);
struct GameLeafObject297B40 { sceVu0FVECTOR position_00; sceVu0FVECTOR position_10; sceVu0FVECTOR position_20; uint32_t resource_30; uint32_t resource_34; uint8_t unknown_38_136[0xFF]; uint8_t flags_137; uint8_t unknown_138_27F[0x148]; uint8_t active_280; };
extern "C" int32_t func_00297B40(GameLeafObject297B40* self)
{
    if((self->active_280&0x40u)!=0){func_0013F530();return 0;}
    for (int i=0;i<4;i++) self->position_10[i]=self->position_00[i];
    if(func_0027C1A0((uint8_t*)self+0xC0)!=0){func_0013F530();return 0;}
    if(func_0027C130((uint8_t*)self+0xC0)!=0){
        uint32_t resource=func_0016F170(0x800,7); void* out=func_0013F9F0(0x2978C0,0x50,0x415,0x30A,2,1);
        if(out){*(uint32_t*)out=resource;for (int i=0;i<16;i++) ((float*)((uint8_t*)out+0x20))[i]=((float*)self->position_00)[i]; for (int i=0;i<16;i++) ((float*)((uint8_t*)out+0x30))[i]=((float*)self->position_20)[i];}
        int32_t table=func_0030C270(self->resource_30,self->resource_34);uint32_t angle=func_0012C520();func_0027FFA0(*(uint16_t*)((uint8_t*)table+0x20),self,self->position_20,angle,0x16);func_0013F530();return 0;
    }
    if(func_0027C120((uint8_t*)self+0xC0)!=0){
        uint32_t mode=(self->flags_137&0x20u)?0x13:((self->flags_137&1u)?0x13:0x16);if((self->flags_137&0x10u)!=0)mode=0xFFFFFFFFu;
        uint32_t angle=func_0012C520();func_0027FFA0(5,self,self->position_20,angle,mode);
        func_00124200(self->position_20,self->position_20);
        uint32_t resource=func_0016F170(0x800,7);void* out=func_0013F9F0(0x2978C0,0x50,0x415,0x30A,2,1);
        if(out){*(uint32_t*)out=resource;for (int i=0;i<16;i++) ((float*)((uint8_t*)out+0x20))[i]=((float*)self->position_00)[i]; for (int i=0;i<16;i++) ((float*)((uint8_t*)out+0x30))[i]=((float*)self->position_20)[i];}func_0013F530();return 0;
    }
    sceVu0FVECTOR temp;func_00123FF0(3.0f,temp,self->position_20);func_00123F20(self->position_00,self->position_00,temp);func_00124C48(0,0,0,temp);func_00123918(*(sceVu0FVECTOR*)((uint8_t*)self+0x240),temp,self->position_20);func_00124C38(*(sceVu0FVECTOR*)((uint8_t*)self+0x240),self);return 0;
}
