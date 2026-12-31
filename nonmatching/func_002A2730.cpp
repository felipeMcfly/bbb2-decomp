#include "ee_vu0_types.hpp"
#include "game_leaf_layouts_2a.hpp"
extern "C" int32_t func_002A3350(sceVu0FVECTOR,sceVu0FVECTOR,sceVu0FVECTOR,uint32_t);
extern "C" void func_00123EF0(sceVu0FVECTOR,sceVu0FVECTOR,sceVu0FVECTOR);
extern "C" void func_00124200(sceVu0FVECTOR,sceVu0FVECTOR);
extern "C" void func_00123FF0(float, void*, const void*);
extern "C" int32_t func_0014A230(sceVu0FVECTOR,sceVu0FVECTOR,sceVu0FVECTOR,uint32_t,uint32_t);
extern "C" void func_00123F20(sceVu0FVECTOR,sceVu0FVECTOR,sceVu0FVECTOR);
extern "C" int32_t func_00149F30(void*, const void*, const void*, uint32_t, void*, uint32_t);
extern "C" int32_t func_0014A370(float,sceVu0FVECTOR,sceVu0FVECTOR,uint32_t,uint32_t);
extern "C" void func_00285E20(GameLeafObject2A1B20*,sceVu0FVECTOR);
extern "C" int32_t func_0028CA90(GameLeafObject2A1B20*);
extern "C" int32_t func_002A2730(GameLeafObject2A1B20* object,uint64_t unused,uint16_t arg)
{
    int result=func_002A3350(object->vector_F0,object->vector_8A0,object->vector_950,1);
    uint8_t* p=(uint8_t*)object;
    if(p[0x942]){if(!result)++p[0x944];else p[0x944]=0;if(result!=1){p[0x942]=0;p[0x943]=0;*(uint16_t*)(p+0x946)=0;*(uint16_t*)(p+0x948)=*(uint16_t*)(p+0x94a)=*(uint16_t*)(p+0x94c)=0;return 1;}}
    uint8_t state=p[0x942];
    if(state==0){(*(uint16_t*)(p+0x946))=0;p[0x942]=1;state=1;}
    if(state==1){sceVu0FVECTOR a,b;func_00123EF0(a,object->vector_950,object->vector_F0);func_00124200(a,a);func_00123FF0(0x1.4000000000000p+3f, object->vector_870, a);for(int i=0;i<4;i++)b[i]=object->vector_F0[i];b[1]-=3.0f;result=func_0014A230(object->vector_8A0,b,object->vector_870,0x880,1);if(result)++(*(uint16_t*)(p+0x946));
      if(*(int16_t*)((uint8_t*)object+0x27a)!=9){func_00123FF0(0x1.4000000000000p+2f, object->vector_870, a);func_00123F20(b,object->vector_F0,object->vector_870);float f=-object->value_A8;b[1]+=f*0.5f; sceVu0FVECTOR c;func_00123EF0(c,b,object->vector_F0);result=func_00149F30(object->vector_8A0,b,c,0x880, nullptr,1);if(result)for(int i=0;i<4;i++)object->vector_8A0[i]=c[i];if(result==0&&(*(uint16_t*)(p+0x946))==0&&object->vector_8A0[0]<object->vector_F0[0]-5.0f){state=2;(*(uint16_t*)(p+0x946))=0x1e;}}
      bool retry=(state==0)||(state==2&&(*(uint16_t*)(p+0x946))<0xc)||(state==1&&(*(uint16_t*)(p+0x946))<4);if(p[0x944]>9){p[0x944]=0;retry=false;}if(retry){*(uint16_t*)((uint8_t*)object+0x86c)=arg;sceVu0FVECTOR v;func_00123EF0(v,object->vector_950,object->vector_F0);func_00285E20(object,v);if(state)return 0;(*(uint16_t*)(p+0x946))=0;p[0x942]=0;p[0x944]=0;return 0;}
      p[0x8ef]=(p[0x8ef]&0xf3)|8;p[0x8ec]=(p[0x8ec]&0xf7)|8;(*(uint16_t*)(p+0x946))=0x1e;p[0x942]=2;state=2;
    }
    if(state==2){*(uint16_t*)((uint8_t*)object+0x86c)=3;func_00123EF0(object->vector_870,object->vector_950,object->vector_F0);if(((p[0x8ef]&0xf)>>2)!=0){if(--(*(uint16_t*)(p+0x946))>0)return 0;p[0x942]=0;p[0x944]=0;*(uint16_t*)(p+0x948)=*(uint16_t*)(p+0x94a)=*(uint16_t*)(p+0x94c)=0;return 0;}(*(uint16_t*)(p+0x946))=0xf;p[0x942]=3;state=3;}
    *(uint16_t*)((uint8_t*)object+0x86c)=3;func_00123EF0(object->vector_870,object->vector_950,object->vector_F0);if(p[0x8ec]&0x10){if(--(*(uint16_t*)(p+0x946))<1){p[0x942]=0;p[0x944]=0;*(uint16_t*)(p+0x948)=*(uint16_t*)(p+0x94a)=*(uint16_t*)(p+0x94c)=0;}}else if(!func_0028CA90(object)){p[0x942]=0;p[0x944]=0;*(uint16_t*)(p+0x948)=*(uint16_t*)(p+0x94a)=*(uint16_t*)(p+0x94c)=0;return 1;}return 0;
}
