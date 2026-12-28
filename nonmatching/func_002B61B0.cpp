#include "ee_vu0_types.hpp"
#include "pc_native_primitives.hpp"
#include "pc_runtime_memory.hpp"
#include "game_leaf_task_record.hpp"
extern "C" int32_t func_0025EE30(GameLeafTaskRecord*,uint32_t);
extern "C" int32_t func_0025EE20(GameLeafTaskRecord*);
extern "C" int32_t func_001232E0(float,sceVu0FVECTOR);
extern "C" int32_t func_0025B6D0(GameLeafTaskRecord*,int32_t,int32_t,sceVu0FVECTOR,int32_t);
#ifndef _WIN64
extern "C" void func_00124C48(float,float,float,sceVu0FVECTOR);
#endif
extern "C" void func_00124100(sceVu0FVECTOR,sceVu0FVECTOR,sceVu0FVECTOR);
extern "C" int32_t func_00149BF0(uint32_t,int32_t,int32_t);
extern "C" void func_00123F20(sceVu0FVECTOR,sceVu0FVECTOR,sceVu0FVECTOR);
extern "C" int32_t func_002C67B0(uint16_t);
extern "C" void func_002B7EB0(sceVu0FVECTOR,sceVu0FVECTOR,uint32_t,uint32_t,uint32_t,uint32_t);
extern "C" int32_t func_00277150(GameLeafTaskRecord*);
extern "C" int32_t func_00278900(GameLeafTaskRecord*,uint32_t);
extern "C" int32_t func_00278670(uint32_t,uint32_t,GameLeafTaskRecord*,uint32_t);
extern "C" int32_t func_002600F0(GameLeafTaskRecord*,uint32_t);
extern "C" int32_t func_002789A0(uint32_t,GameLeafTaskRecord*);
extern "C" int32_t func_002B61B0(GameLeafTaskRecord* task)
{
    uint8_t* p=(uint8_t*)task; uint8_t state=p[0x27e], mode=p[0xa72]; float angle=0.0f;
    if(state<4) {
      if(state==0){p[0xa72]=0;*(uint32_t*)(p+0xa78)=0;++p[0x27e];state=1;}
      if(state==1){if(!p[0xa72]){func_0025EE30(task,0x400f);*(uint16_t*)(p+0xa74)=0;}else{if(p[0xa72]>1)*(float*)(p+0xa78)+=*(uint32_t*)(p+0x498)?0.08726646f:0.17453292f;if(p[0xa72]&1){func_0025EE30(task,0x4011);*(uint16_t*)(p+0xa74)=0;}else{func_0025EE30(task,0x4013);*(uint16_t*)(p+0xa74)=0;}}*(uint32_t*)(p+0xa48)=0;*(uint32_t*)(p+0xa4c)=0;++p[0x27e];state=2;}
      int32_t input=func_0025EE20(task);
      if(mode){float step=*(uint32_t*)(p+0x498)?0.08726646f:0.17453292f;uint16_t tick=*(uint16_t*)(p+0xa74);angle=(float)tick/10.0f*step+*(float*)(p+0xa78);if(tick<10)++*(uint16_t*)(p+0xa74);sceVu0FVECTOR v;func_001232E0(6.2831855f-angle,v);func_0025B6D0(task,0,2,v,1);}
      if(*(uint8_t*)(*(uint32_t*)(p+0x294)+0xa6)==1){*(uint8_t*)(*(uint32_t*)(p+0x294)+0xa6)=2;sceVu0FVECTOR a,b,c;func_001232E0(0.5f-*(float*)(p+0xa78),a);func_00124C48(0,0,-1.0f,b);func_00124100(b,b,a);func_00124100(b,b,(float*)(*(uint32_t*)(p+0x290)+0x10));int32_t m=func_00149BF0(bleach::pc::ee_address(p+0x28c),0,(mode&1)?0xc:8);func_00123F20(c,b,(float*)(m+0x30));func_002B7EB0(c,b,*(uint32_t*)(p+0x2e0),*(uint32_t*)(p+0x498)?0xd:0xc,p[0x13],*(uint32_t*)(p+8));}
      if(*(uint32_t*)(p+0xa4c)&&!*(uint32_t*)(p+0xa48)&&(func_002C67B0(*(uint16_t*)(p+0xe))&0x10))*(uint32_t*)(p+0xa48)=1;
      *(uint32_t*)(p+0xa4c)=1;
      if(!input){if(func_00277150(task)&&*(uint32_t*)(p+0xa48)){int limit=*(uint32_t*)(p+0x498)?8:5;if((int)p[0xa72]<limit-1){++p[0xa72];p[0x27e]=1;return 1;}}}
      else{func_0025EE30(task,(mode&1)?0x4012:0x4010);*(float*)(p+0xa78)=0;*(uint16_t*)(p+0xa74)=0;++p[0x27e];}
      if(state==3){func_0025EE20(task);if(*(uint8_t*)(*(uint32_t*)(p+0x294)+0xa6)==1){func_00278900(task,0);++p[0x27e];}}
    }
    uint32_t r=func_00278670(0x3f800000,0x3f800000,task,0);func_0025EE20(task);if(r)return func_002600F0(task,r&0xffff);
    func_002789A0(0x3ec28f5c,task);return 0;
}
