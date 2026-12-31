#include "ee_integer_types.hpp"
extern "C" void func_00152420(uint32_t, int32_t); extern "C" uint32_t func_00152490(uint32_t); extern "C" uint32_t func_00152480(uint32_t);
extern "C" uint32_t func_001514C0(uint32_t,uint32_t,uint32_t); extern "C" void func_0013F530();
extern "C" uint32_t func_0021D470(uint32_t self)
{
 int32_t* w=reinterpret_cast<int32_t*>(self); int32_t mode=w[0x14/4];
 if(mode==2){ if(func_001514C0(8,0,0)) func_0013F530(); }
 else if(mode==1){ int32_t a=static_cast<int32_t>(func_00152490(static_cast<uint32_t>(w[1]))); int32_t b=static_cast<int32_t>(func_00152480(static_cast<uint32_t>(w[1]))); if(a>=b) ++w[0x14/4]; }
 else if(mode==0){ if(++w[0x10/4]>=0x14){func_00152420(static_cast<uint32_t>(w[1]), 1);++w[0x14/4];} }
 return 0;
}
