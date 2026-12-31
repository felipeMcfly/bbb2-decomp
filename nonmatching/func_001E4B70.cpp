#include "ee_integer_types.hpp"
#include "pc_native_primitives.hpp"
#include "pc_runtime_memory.hpp"
#include "ee_vu0_types.hpp"
struct GameLeafActor1E4B70 { uint8_t unknown_00_0C[0x0D]; uint16_t model_0C; uint8_t unknown_0E_12[5]; uint8_t helper_13; uint8_t unknown_14_27D[0x26A]; int8_t state_27E; uint8_t unknown_27F_28B[0x0D]; uint32_t record_28C; uint8_t unknown_290_293[4]; uint32_t resource_294; uint8_t unknown_298_48B[0x1F4]; uint8_t flags_48C; uint8_t unknown_48D_A73[0x5E7]; int32_t amount_A74; int32_t result_A78; };
extern "C" int32_t func_0025EE20(void*); extern "C" int32_t func_00277AC0(uint32_t); extern "C" int32_t func_002600F0(uint32_t,int32_t);
#ifndef _WIN64
extern "C" void func_00124C48(float,float,float,sceVu0FVECTOR);
#endif
 extern "C" void func_00123F20(sceVu0FVECTOR,const sceVu0FVECTOR,const sceVu0FVECTOR); extern "C" void func_0025EE30(void*, uint32_t); extern "C" void func_0025B3E0(); extern "C" void func_002903B0(uint16_t,uint32_t); extern "C" uint32_t func_00149BF0(uint32_t,int32_t,int32_t); extern "C" void func_001E8C00(uint32_t,uint32_t,int32_t,uint8_t,uint32_t); extern "C" void func_00257400(void*); extern "C" void func_001E8F10(uint32_t,int32_t,int32_t); extern "C" void func_001E95B0(uint32_t,int32_t,int32_t,int32_t*); extern "C" int32_t func_002CB350(); extern "C" void func_00290480(uint16_t,uint32_t); extern "C" void func_0025C1F0(uint32_t,int32_t,sceVu0FVECTOR,int32_t,int32_t,int32_t); extern "C" void func_0025C150(uint32_t,sceVu0FVECTOR,int32_t,int32_t,int32_t); extern "C" void func_002789A0(float, void*);
extern "C" int32_t func_001E4B70(GameLeafActor1E4B70* a) {
    int state=a->state_27E;
    if(state==4) { if(func_0025EE20(reinterpret_cast<void*>(a))!=0)return func_002600F0(bleach::pc::ee_address(a),1); if(func_00277AC0(bleach::pc::ee_address(a))!=0)return func_002600F0(bleach::pc::ee_address(a),9); }
    else if(state==3) { func_0025EE20(reinterpret_cast<void*>(a)); if((a->flags_48C&0x40)!=0) { uint8_t* sub=(uint8_t*)a->resource_294; if(sub[0xA6]==1) { func_00124C48(0.0f,3.0f,0.0f,*(sceVu0FVECTOR*)((uint8_t*)a+0x130)); sub[0xA6]=2; } if(sub[0xA6]==2) { *(float*)((uint8_t*)a+0x134)+=0.2f; func_00123F20(*(sceVu0FVECTOR*)((uint8_t*)a+0xF0),*(sceVu0FVECTOR*)((uint8_t*)a+0xF0),*(sceVu0FVECTOR*)((uint8_t*)a+0x130)); } } else { a->flags_48C&=0xFE; func_0025EE30(reinterpret_cast<void*>(bleach::pc::ee_address(a)),0x4009); func_0025EE20(reinterpret_cast<void*>(a)); ++a->state_27E; uint32_t x=func_00149BF0(bleach::pc::ee_address(a)+0x28C,0,0); func_001E8C00(x,*(uint32_t*)((uint8_t*)a+0x2E0),9,a->helper_13,*(uint32_t*)((uint8_t*)a+8)); } }
    else if(state==2) { func_0025B3E0(); func_002903B0(a->model_0C,*(uint32_t*)((uint8_t*)a+0x290)+0x10); func_0025EE30(reinterpret_cast<void*>(bleach::pc::ee_address(a)),0x4008); func_0025EE20(reinterpret_cast<void*>(a)); ++a->state_27E; }
    else { if(state==0) { a->flags_48C&=0xFE; a->amount_A74=1; func_0025EE30(reinterpret_cast<void*>(bleach::pc::ee_address(a)),0x4007); a->result_A78=0; ++a->state_27E; } else if(state!=1) goto done;
        if(func_0025EE20(reinterpret_cast<void*>(a))==0) { uint8_t* sub=(uint8_t*)a->resource_294; if(sub[0xA7]==1){func_00257400(a);sub[0xA7]=0;} if(func_00277AC0(bleach::pc::ee_address(a))!=0)return func_002600F0(bleach::pc::ee_address(a),9); if(sub[0xA6]==1){func_001E8F10(bleach::pc::ee_address(a),6,10);sub[0xA6]=0;} else if(sub[0xA6]==2){func_001E95B0(bleach::pc::ee_address(a),7,10,&a->result_A78);sub[0xA6]=0;} if(a->result_A78!=0&&func_002CB350()!=0){func_00290480(a->model_0C,*(uint32_t*)((uint8_t*)a+0x290)+0x10);func_0025B3E0();a->flags_48C=(a->flags_48C&0xFE)|1; sceVu0FVECTOR v;func_00124C48(0.0f,-60.0f,10.0f,v);func_0025C1F0(bleach::pc::ee_address(a),a->result_A78,v,0,0,0);++a->state_27E;} }
        else {func_00290480(a->model_0C,*(uint32_t*)((uint8_t*)a+0x290)+0x10);func_0025B3E0();a->flags_48C=(a->flags_48C&0xFE)|1;sceVu0FVECTOR v;func_00124C48(0.0f,-60.0f,10.0f,v);func_0025C150(bleach::pc::ee_address(a),v,0,0,0);++a->state_27E;}
    }
done: func_002789A0(0.38f, reinterpret_cast<void*>(static_cast<uintptr_t>(bleach::pc::ee_address(a)))); return 0;
}
