#include "ee_vu0_types.hpp"
#include "pc_runtime_memory.hpp"
#include "ee_integer_types.hpp"
struct GameLeafOwner2D4600 { sceVu0FVECTOR vector_00, vector_10; uint8_t unknown_20_27[8]; uint16_t counter_28; uint8_t unknown_2A_2B[2]; uint8_t flags_2C; uint8_t unknown_2D_FF[0xD3]; sceVu0FVECTOR subobject_100[1]; uint8_t unknown_110_27F[0x170]; uint16_t counter_280; uint8_t flags_282; uint8_t unknown_283; };
extern "C" uint8_t* func_0013F470(void);
extern "C" void func_0013F530(void);
extern "C" int32_t func_0027C1A0(sceVu0FVECTOR*);
extern "C" int32_t func_001D5750(uint8_t*);
extern "C" void func_00124C38(sceVu0FVECTOR*,uint32_t);
extern "C" int32_t func_0027DC60(sceVu0FVECTOR*,sceVu0FVECTOR*);
extern "C" int32_t func_002D4600(GameLeafOwner2D4600* o){uint8_t* manager=func_0013F470();o->vector_10[0]=*reinterpret_cast<float*>(manager+0xF0);o->vector_10[1]=*reinterpret_cast<float*>(manager+0xF4);o->vector_10[2]=*reinterpret_cast<float*>(manager+0xF8);o->vector_10[3]=*reinterpret_cast<float*>(manager+0xFC);if(func_0027C1A0(o->subobject_100)!=0){func_0013F530();return 0;}if((o->flags_282&1)==0){if(func_001D5750(manager)==0)o->flags_282=(o->flags_282&0xFE)|1;o->vector_00[0]=*reinterpret_cast<float*>(manager+0xF0);o->vector_00[1]=*reinterpret_cast<float*>(manager+0xF4);o->vector_00[2]=*reinterpret_cast<float*>(manager+0xF8);o->vector_00[3]=*reinterpret_cast<float*>(manager+0xFC);func_00124C38(reinterpret_cast<sceVu0FVECTOR*>(reinterpret_cast<uint8_t*>(o)+0x40),bleach::pc::ee_address(o));}uint16_t n=o->counter_280;o->counter_280=n+1;if(n>0x11)o->flags_282=(o->flags_282&0xFD)|2;if(func_0027DC60(reinterpret_cast<sceVu0FVECTOR*>(reinterpret_cast<uint8_t*>(o)+0x80),reinterpret_cast<sceVu0FVECTOR*>(reinterpret_cast<uint8_t*>(o)+0x40))!=0)func_0013F530();return 0;}
