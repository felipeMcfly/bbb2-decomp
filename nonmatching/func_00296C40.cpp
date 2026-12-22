#include "ee_integer_types.hpp"
#include "pc_runtime_memory.hpp"
#include "ee_vu0_types.hpp"
struct GameLeafEntry296C40 { uint8_t bytes[0x38]; };
struct GameLeafState296C40 { uint32_t owner_00; uint8_t bytes_004_01f[0x1c]; uint32_t value_020; uint32_t value_024; uint32_t value_028; uint8_t selected_02c; uint8_t bytes_02d_0ac[0x80]; uint32_t value_0ac; };
extern "C" void func_0013F530(); extern "C" uint32_t func_002CB350(uint32_t); extern "C" uint32_t func_002797A0(uint32_t); extern "C" uint32_t func_00310340(uint32_t,uint32_t);
extern "C" uint32_t func_0012E230(int64_t); extern "C" uint32_t func_0013F9F0(uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t);
extern "C" float func_00123128(void*,void*); extern "C" void func_00123FF0(float,void*,void*); extern "C" void func_00123F20(void*,void*,void*); extern "C" void func_0013F5A0(const void*);
extern "C" uint8_t global_00296A80[]; extern "C" uint8_t global_00296C00[]; extern "C" int32_t func_00296C40(GameLeafState296C40* s) {
 uint32_t owner=func_002CB350(s->owner_00); if(!owner){func_0013F530();return 0;}
 uint32_t key=func_002797A0(owner); s->selected_02c=0xff; float nearest=1000000.0f; int32_t i=0; uint32_t cursor=func_0012E230(-1);
 while((cursor=func_00310340(cursor,key))!=0){ GameLeafEntry296C40* e=(GameLeafEntry296C40*)func_002CB350(*(uint32_t*)(cursor+0x28)); if(e){
   uint32_t p=func_0013F9F0(BLEACH_EE_SYMBOL_ADDRESS(global_00296A80, 0x00296A80u),0x60,0x240,0x309,2,6); if(p){*(uint8_t*)p=(uint8_t)i; *(uint32_t*)(p+4)=s->owner_00; sceVu0FVECTOR* v=(sceVu0FVECTOR*)(cursor+8); for(int j=0;j<4;j++)(*((sceVu0FVECTOR*)(p+0x10)))[j]=(*v)[j]; *(uint32_t*)(p+0x20)=s->value_020; *(uint32_t*)(p+0x24)=s->value_024; *(uint32_t*)(p+0x28)=s->value_028; *(uint32_t*)(p+0x2c)=key; *(uint32_t*)(p+0x30)=*(uint32_t*)(cursor+0x28); *(uint8_t*)(p+0x34)=5; }
   float d=func_00123128((void*)(cursor+0x30),(void*)(cursor+8)); if(d<nearest){s->selected_02c=(uint8_t)i;nearest=d;} ++i;
 }}
 if(i==0){sceVu0FVECTOR tmp; func_00123FF0(20.0f,tmp,(void*)(owner+0x110)); func_00123F20(tmp,tmp,(void*)(owner+0x100)); uint32_t p=func_0013F9F0(BLEACH_EE_SYMBOL_ADDRESS(global_00296A80, 0x00296A80u),0x60,0x240,0x309,2,6); if(p){*(uint8_t*)p=0;*(uint32_t*)(p+4)=s->owner_00;for(int j=0;j<4;j++)(*((sceVu0FVECTOR*)(p+0x10)))[j]=tmp[j];*(uint32_t*)(p+0x20)=s->value_020;*(uint32_t*)(p+0x24)=s->value_024;*(uint32_t*)(p+0x28)=s->value_028;*(uint32_t*)(p+0x2c)=key;*(uint32_t*)(p+0x30)=0;*(uint8_t*)(p+0x34)=5;} s->selected_02c=0;}
 func_0013F5A0(global_00296C00); return 1;
}
