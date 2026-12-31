#include "ee_integer_types.hpp"
struct GameLeafObject1EFF00 { uint8_t unknown_00_2F[0x30]; float position_30[4]; uint32_t unknown_40; uint32_t resource_44; uint8_t unknown_48_4F[8]; uint8_t subobject_50[0x80]; int32_t state_D0; };
extern "C" uint32_t func_00245A10(uint32_t);
extern "C" uint32_t func_0027DC60(void*, void*);
extern "C" void func_0013F4A0(uint32_t, uint32_t);
extern "C" void func_0013F530(void);
extern "C" int32_t func_0014A370(float, void*, const void*, uint32_t, uint32_t);
extern "C" void func_0027DAE0(void*, uint32_t);
extern "C" uint32_t func_001EFF00(GameLeafObject1EFF00* self)
{
    if(func_00245A10(self->resource_44)==0) { func_0013F4A0(0x304,0xFFFF); func_0013F4A0(0x308,0xFFFF); func_0013F530(); return 0; }
    if(self->state_D0==1) { if(func_0027DC60(self->subobject_50,self)!=0) func_0013F530(); return 0; }
    if(self->state_D0==0) { float position[4]; float output[12]; position[0]=self->position_30[0]; position[1]=self->position_30[1]-4.0f; position[2]=self->position_30[2]; position[3]=self->position_30[3]; if(func_0014A370(8.0f,output,position,0x880, 1)==0) { func_0027DAE0(self->subobject_50,1); func_0027DC60(self->subobject_50,self); ++self->state_D0; } else func_0027DC60(self->subobject_50,self); }
    return 0;
}
