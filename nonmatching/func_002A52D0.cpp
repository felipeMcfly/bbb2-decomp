// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002A52D0-0x002A536F; not independently validated.
#include "ee_integer_types.hpp"
#include "pc_native_primitives.hpp"
#include "ee_vu0_types.hpp"
#ifndef _WIN64
extern "C" void func_00124C48(float,float,float,sceVu0FVECTOR*);
#endif
extern "C" void func_002A52D0(const void* table,sceVu0FVECTOR* destination,int16_t index) {
 func_00124C48(0.0f,0.0f,0.0f,destination);
 if(index>=0 && table!=0) { const uint8_t* b=static_cast<const uint8_t*>(table); uint32_t count=*reinterpret_cast<const uint32_t*>(b);
  if(static_cast<uint32_t>(index)<count) { const float* p=reinterpret_cast<const float*>(b+4+static_cast<uint32_t>(index)*44u+8); func_00124C48(p[0],p[1],p[2],destination); }
 }
}
