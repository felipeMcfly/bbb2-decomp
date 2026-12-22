#include "ee_vu0_types.hpp"
#include "pc_runtime_memory.hpp"
#include "ee_integer_types.hpp"
struct GameLeafPayload2AB320 { uint32_t owner_00, object_04; uint8_t unknown_08_0F[8]; sceVu0FVECTOR vector_10, vector_20, vector_30; uint8_t unknown_40_7F[0x40]; uint32_t value_80, value_84, value_88, value_8C; uint8_t unknown_90_93[4]; uint32_t value_94; uint8_t unknown_98_32B[0x294]; uint32_t value_32C; };
extern "C" uint8_t global_002AB150[];
extern "C" GameLeafPayload2AB320* func_0013F9F0(uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t);
extern "C" void func_00123F20(sceVu0FVECTOR*,uint32_t,uint32_t);
extern "C" GameLeafPayload2AB320* func_002AB320(uint32_t p1,uint32_t p2,sceVu0FVECTOR* p3,uint32_t p4,uint32_t p5,uint32_t p6,uint32_t p7,uint32_t p8,uint32_t p9){ GameLeafPayload2AB320* p=func_0013F9F0(BLEACH_EE_SYMBOL_ADDRESS(global_002AB150, 0x002AB150u),0x330u,0x240u,0x309u,2u,6u); if(p){p->owner_00=p1;p->object_04=p2;func_00123F20(&p->vector_10,p->owner_00,p->object_04);for(int i=0;i<4;++i)p->vector_20[i]=p->vector_10[i];for(int j=0;j<4;++j)p->vector_30[j]=(*p3)[j];p->value_80=p4;p->value_84=p5;p->value_88=p6;p->value_8C=p7;p->value_94=p8;p->value_32C=p9;}return p;}
