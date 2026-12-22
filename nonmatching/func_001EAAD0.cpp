#include "ee_vu0_types.hpp"
#include "pc_runtime_memory.hpp"
extern "C" {
int32_t func_0027C1A0(uint32_t); int32_t func_00122990(int16_t); int32_t func_001227D0(int16_t);
uint32_t func_0016F170(int32_t,int32_t); void func_0027EC70(uint32_t,uint32_t,int32_t,uint32_t,uint32_t,int32_t); void func_0013F530();
}
struct Object1EAAD0 { uint32_t source_words[16]; uint8_t unknown_040_35F[0x320]; int32_t phase_D8; int32_t cooldown_D9; uint8_t unknown_368_36B[4]; int32_t active_DB; uint32_t values_DC[0x100]; };
extern "C" int32_t func_001EAAD0(Object1EAAD0* p)
{
 int32_t active=p->active_DB;
 if (func_0027C1A0(bleach::pc::ee_address(p)+0x60) || func_0027C1A0(bleach::pc::ee_address(p)+0x1E0)) { func_0013F530(); return 0; }
 if (active<=0) { func_0013F530(); return 0; }
 if (p->phase_D8==1) {
  int16_t angle=0;
  for (int i=0;i<16;++i) {
   for(int j=0;j<8;++j) { p->values_DC[i*16+j*2]=p->source_words[j*2]; p->values_DC[i*16+j*2+1]=p->source_words[j*2+1]; }
   int32_t x=func_00122990(angle), z=func_001227D0(angle); angle=static_cast<int16_t>(angle+0x100);
   float* speed=reinterpret_cast<float*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(p)+0x208)));
   float delta=*speed;
   reinterpret_cast<float*>(&p->values_DC[i*16+8])[0]+=delta*(static_cast<float>(x)/4096.0f);
   reinterpret_cast<float*>(&p->values_DC[i*16+10])[0]+=delta*(static_cast<float>(z)/4096.0f);
  }
  if(p->cooldown_D9<1){for(int i=0;i<16;++i){uint32_t a=func_0016F170(0x2B00,0),b=func_0016F170(0x2B00,1);func_0027EC70(a,b,5,0,bleach::pc::ee_address(&p->values_DC[i*16]),0);}p->cooldown_D9=4;}else --p->cooldown_D9;
  float* speed=reinterpret_cast<float*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(p)+0x208))); float limit=*reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(p)+0x54)?35.0f:25.0f, step=*reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(p)+0x54)?3.5f:2.5f; *speed+=step;if(*speed>limit)*speed=limit;return 0;
 }
 if(p->phase_D8!=0)return 0;
 if(++p->cooldown_D9<6)return 0;p->cooldown_D9=0;++p->phase_D8;return 0;
}
