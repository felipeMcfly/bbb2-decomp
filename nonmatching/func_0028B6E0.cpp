#include "ee_integer_types.hpp"
#include "pc_native_primitives.hpp"
#include "ee_vu0_types.hpp"
struct GameLeafContext28B6E0 { uint8_t bytes_000_26F[0x270]; int16_t kind_270; uint8_t pad[0x5cf]; int16_t timer_840; };
/* The callback uses a larger actor view; all observed fields are explicit here. */
struct GameLeafActor28B6E0 { uint8_t bytes_000_08F[0x90]; sceVu0FVECTOR origin_090; uint8_t gap0a0_279[0x1da]; uint16_t kind_27a; uint8_t gap27c_86f[0x5f4]; sceVu0FVECTOR position_870; sceVu0FVECTOR vector_880; sceVu0FVECTOR vector_890; uint8_t gap8a0_8bf[0x20]; sceVu0FVECTOR vector_8c0; uint8_t gap8d0_93f[0x70]; int16_t countdown_940; uint8_t gap942_a0a[0xc9]; uint8_t flags_a0b; uint8_t gap_a0c_a2f[0x24]; sceVu0FVECTOR vector_a30; };
extern "C" int32_t func_00246280(); extern "C" int32_t func_002461C0(); extern "C" void func_002A3170(int32_t,int32_t,int32_t);
extern "C" void func_00123EF0(void*,const void*,const void*); extern "C" int32_t func_002A21E0(float,float,float,void*,void*,int32_t);
extern "C" float func_00122B70(void*);
#ifndef _WIN64
extern "C" void func_00124C48(float,float,float,void*);
#endif
extern "C" uint32_t* global_0033A000;
extern "C" int32_t func_0028B6E0(void* state,GameLeafActor28B6E0* a) {
 int32_t n=*(int32_t*)((uint8_t*)state+8); float speed=*(float*)((uint8_t*)n+4); int32_t mode=func_00246280();
 if(mode==6 && func_002461C0()==0) func_002A3170(4,0x4001,0);
 if(a->countdown_940>0){--a->countdown_940; func_00123EF0(a->vector_880,a->vector_8c0,a->origin_090); *(uint32_t*)((uint8_t*)a+0x884)=0;
   if(func_002A21E0(speed,-12.0f,5.0f,a,a->vector_8c0,2)) { sceVu0FVECTOR tmp; func_00123EF0(tmp,a->vector_8c0,a->origin_090); float distance=func_00122B70(tmp);
     if(distance>20.0f){a->flags_a0b=(uint8_t)((a->flags_a0b&0xfe)|1); for(int i=0;i<4;i++)a->position_870[i]=a->vector_a30[i];}
     return 0;
   }
   int16_t k=a->kind_27a; if(k==8||k==4||k==3||k==2||k==1) return 0;
 }
 int16_t k=a->kind_27a; if(k==8||k==4||k==3||k==2||k==1){func_00124C48(0,0,0,a->position_870); *(uint32_t*)((uint8_t*)state+8)+=(uint32_t)(*(uint8_t*)((uint8_t*)n+2))*4; return 1;}
 return 0;
}
