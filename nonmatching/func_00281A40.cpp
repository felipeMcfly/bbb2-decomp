#include "ee_integer_types.hpp"
#include "pc_native_primitives.hpp"
#include "pc_runtime_memory.hpp"
#include "ee_vu0_types.hpp"
struct GameLeafActor281A40 { uint8_t unknown_00_28B[0x28C]; uint8_t matrix_data_28C[4]; uint32_t resource_290; uint8_t unknown_294_483[0x1F0]; uint8_t flags_484[8]; uint8_t unknown_48C_AEF[0x664]; uint8_t enabled_AF0; uint8_t unknown_AF1; };
extern "C" int32_t func_00264BD0(); extern "C" float func_00131960(); extern "C" uint32_t func_001319B0();
#ifndef _WIN64
extern "C" void func_00124C48(float,float,float,sceVu0FVECTOR);
#endif
 extern "C" int32_t func_00149D00(uint32_t,int32_t,int32_t); extern "C" int32_t func_00145960(uint32_t); extern "C" void func_00123238(sceVu0FVECTOR,uint8_t); extern "C" void func_00123360(sceVu0FVECTOR,uint16_t); extern "C" void func_00124090(sceVu0FVECTOR,const sceVu0FVECTOR,const sceVu0FVECTOR); extern "C" void func_00124100(sceVu0FVECTOR,const sceVu0FVECTOR,const sceVu0FVECTOR); extern "C" void func_0027EF30(int32_t,int32_t,int32_t,int32_t); extern "C" void func_00282E30(int32_t,int16_t,int16_t,sceVu0FVECTOR,int32_t); extern "C" void func_002829B0(uint32_t,int32_t); extern "C" void func_00123FF0(float,sceVu0FVECTOR,const sceVu0FVECTOR); extern "C" void func_00260020(uint32_t);
static int16_t random_offset(int sign, int magnitude, int radius) { int n=(int)(func_001319B0() & radius); return (int16_t)(sign ? n+magnitude : -magnitude-n); }
extern "C" int32_t func_00281A40(GameLeafActor281A40* a) {
 if(a->unknown_AF1==0) return func_00264BD0();
 sceVu0FVECTOR transform; func_00124C48(0.0f,func_00131960()*-0.5f-1.5f,0.0f,transform);
 int idx=func_00149D00(bleach::pc::ee_address(a)+0x28C,2,0), base=func_00145960(a->resource_290)+idx*0x40;
 sceVu0FMATRIX m1,m2; func_00123238(m1[0],(uint8_t)func_001319B0()); func_00123360(m2[0],(uint16_t)(func_001319B0()&0xFFF)); func_00124090(m1[0],m1[0],m2[0]); func_00124100(transform,transform,m1[0]); func_0027EF30(0xD,base,0,0);
 if((a->flags_484[0]&1)==0&&(a->flags_484[0]&3)==0) { int16_t x=random_offset((int)(func_001319B0()&1),0x20,0x7F), y=random_offset((int)(func_001319B0()&1),0x20,0x7F); func_00282E30(base,x,y,transform,4); for(int i=0;i<4;++i)(void)func_001319B0(); func_002829B0(a->resource_290+0x10,5); }
 else { func_00123FF0(0.5f,transform,transform); int16_t x=random_offset((int)(func_001319B0()&1),0x10,0x7F), y=random_offset((int)(func_001319B0()&1),0x10,0x7F); func_00282E30(base,x,y,transform,4); func_00124C48(0.0f,func_00131960()*-0.5f-1.5f,0.0f,transform); func_00123238(m1[0],(uint8_t)func_001319B0()); func_00123360(m2[0],(uint16_t)func_001319B0()); func_00124090(m1[0],m1[0],m2[0]); func_00124100(transform,transform,m1[0]); func_00123FF0(0.5f,transform,transform); x=random_offset((int)(func_001319B0()&1),8,0x3F); y=random_offset((int)(func_001319B0()&1),8,0x3F); func_00282E30(a->resource_290+0x10,x,y,transform,5); }
 func_00260020(bleach::pc::ee_address(a)); return 0;
}
