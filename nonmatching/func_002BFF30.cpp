#include "ee_integer_types.hpp"
struct GameLeafManager2BFF30 { uint8_t unknown_000_28F[0x290]; uint32_t value_290; uint8_t unknown_294_483[0x1F0]; uint8_t flags_484; uint8_t unknown_485_48B[7]; uint8_t flags_48C; uint8_t unknown_48D_497[0x0B]; uint32_t active_498; uint8_t unknown_49C_4BB[0x20]; uint8_t flags_4BC; uint8_t unknown_4BD_4BF[3]; };
extern "C" GameLeafManager2BFF30* func_0013F470(void);
extern "C" void func_0013F530(void);
extern "C" void func_0027DB10(uint32_t);
extern "C" void func_0027DAF0(uint32_t);
extern "C" void func_002B8C90(GameLeafManager2BFF30*);
extern "C" int32_t func_0027DC60(uint32_t,uint32_t*);
extern "C" int32_t func_002BFF30(uint32_t object){GameLeafManager2BFF30* m=func_0013F470();if(m->active_498==0)func_0013F530();else if((m->flags_4BC&1)!=0)func_0013F530();else if((m->flags_48C&1)==0&&(m->flags_484&3)==0){func_0027DAF0(object);func_002B8C90(m);if(func_0027DC60(object,reinterpret_cast<uint32_t*>(m->value_290+0x10u))!=0)func_0013F530();}else{func_0027DB10(object);if(func_0027DC60(object,reinterpret_cast<uint32_t*>(m->value_290+0x10u))!=0)func_0013F530();}return 0;}
