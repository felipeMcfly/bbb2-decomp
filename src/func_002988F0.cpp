// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002988F0-0x0029898F; not independently validated.
#include "ee_integer_types.hpp"
extern "C" void* func_0013F470(void);
extern "C" void* func_00149BF0(void*,int32_t,int32_t);
extern "C" void* func_0016F170(uint32_t,int32_t);
extern "C" void func_0027DDD0(void*,void*,void*,uint32_t,void*);
extern "C" void func_0013F5A0(const char*); extern "C" void func_0013F590(const char*); extern "C" void func_0013F570(const char*);
extern "C" const char global_00298760[]; extern "C" const char global_00298720[]; extern "C" const char global_00298710[];
extern "C" int32_t func_002988F0(void* object) {
 uint8_t* self=static_cast<uint8_t*>(object); uint8_t* ctx=static_cast<uint8_t*>(func_0013F470());
 *reinterpret_cast<void**>(self+0x80)=func_00149BF0(ctx+0x28C,0,1);
 void* first=func_0016F170(*reinterpret_cast<uint16_t*>(ctx+0x0C),3);
 void* second=func_0016F170(*reinterpret_cast<uint16_t*>(ctx+0x0C),1);
 func_0027DDD0(object,first,second,0,*reinterpret_cast<void**>(self+0x80));
 func_0013F5A0(global_00298760); func_0013F590(global_00298720); func_0013F570(global_00298710); return 1;
}
