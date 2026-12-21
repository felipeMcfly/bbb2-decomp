#include "ee_vu0_types.hpp"
struct GameLeafSetup201CC0 { uint8_t unknown_00_2F[0x30]; uint32_t values_30[16]; uint8_t unknown_70_AF[0x40]; uint32_t values_B0[5]; uint8_t unknown_C4_24F[0x18C]; uint32_t values_250[4]; sceVu0FVECTOR vector_260; };
extern "C" GameLeafSetup201CC0* func_0013F9F0(uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t);
extern "C" void func_00124200(sceVu0FVECTOR*,const sceVu0FVECTOR*);
extern "C" void func_00123FF0(float,const sceVu0FVECTOR*,sceVu0FVECTOR*);
extern "C" void func_00201CC0(const uint32_t* values,const sceVu0FVECTOR* source,uint32_t value_B0,uint32_t value_B4,uint32_t value_B8,uint32_t value_BC,uint32_t* result_slot)
{
    GameLeafSetup201CC0* o=func_0013F9F0(0x201AC0,0x280,0x240,0x309,2,6); if(o==0) return;
    for(int i=0;i<16;++i) o->values_30[i]=values[i];
    o->values_B0[0]=value_B0; o->values_B0[1]=value_B4; o->values_B0[2]=value_B8; o->values_B0[3]=value_BC;
    o->values_250[0]=o->values_30[12]; o->values_250[1]=o->values_30[13]; o->values_250[2]=o->values_30[14]; o->values_250[3]=o->values_30[15];
    func_00124200(&o->vector_260,source); func_00123FF0(2.0f,&o->vector_260,&o->vector_260); o->values_B0[4]=static_cast<uint32_t>(reinterpret_cast<uintptr_t>(result_slot)); *result_slot=0;
}
