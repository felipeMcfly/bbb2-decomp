// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002969E0-0x00296A7F; not independently validated.
#include "ee_integer_types.hpp"
#include "ee_vu0_types.hpp"
extern "C" void func_0013F530(void);
extern "C" void* func_00310340(void*, uint16_t);
extern "C" void* func_002CB350(uint32_t);
extern "C" int32_t func_002969E0(void* object) {
 uint8_t* b=static_cast<uint8_t*>(object);
 if (b[0x50]==0) func_0013F530();
 else {
  const uint16_t key=*reinterpret_cast<uint16_t*>(b+0x2C);
  void* node=func_00310340(0,key);
  while (node!=0) {
   uint8_t* n=static_cast<uint8_t*>(node);
   void* candidate=func_002CB350(*reinterpret_cast<uint32_t*>(n+0x28));
   if (candidate!=0 && *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(candidate)+8)==*reinterpret_cast<uint32_t*>(b+0x30)) {
    sceVu0FVECTOR* src=*reinterpret_cast<sceVu0FVECTOR**>(n+8);
    sceVu0FVECTOR* dst=reinterpret_cast<sceVu0FVECTOR*>(b+0x40);
    uint32_t i; for(i=0;i<4;++i) (*dst)[i]=(*src)[i];
    *reinterpret_cast<float*>(b+0x44)-=10.0f; break;
   }
   node=func_00310340(node,key);
  }
 }
 return 0;
}
