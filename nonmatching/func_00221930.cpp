#include "ee_integer_types.hpp"
extern "C" uint32_t func_0027DC60(uint32_t,...);extern "C" void func_0027DAE0(void*, uint32_t);extern "C" void func_0013F530(void);
extern "C" uint32_t func_00221930(uint32_t object)
{
 uint32_t* w=reinterpret_cast<uint32_t*>(object);uint32_t state=w[0x150/4];
 if(state==2){if(func_0027DC60(object+0x90,object+0x110)!=0)func_0013F530();return 0;}
 if(state==1){if(func_0027DC60(object+0x90,object+0x110)!=0){w[0x150/4]++;if(static_cast<int32_t>(w[0x154/4])>0)--w[0x154/4];else func_0027DC60(object+0x90,object+0x110);return 0;}uint32_t owner=w[0];if(*reinterpret_cast<uint8_t*>(owner+0x408)!=0x1B&&*reinterpret_cast<uint16_t*>(owner+0x27A)!=0x2044){func_0027DAE0(reinterpret_cast<void*>(static_cast<uintptr_t>(object + 0x90)),1);func_0027DC60(object+0x90,object+0x110);w[0x150/4]=2;}return 0;}
 if(state==0){if(func_0027DC60(object+0x10,object+0x110)!=0){w[0x150/4]++;return 0;}if(static_cast<int32_t>(w[0x154/4])>0)--w[0x154/4];else func_0027DC60(object+0x90,object+0x110);return 0;}
 return 0;
}
