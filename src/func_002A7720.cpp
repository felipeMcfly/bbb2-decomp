// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002A7720-0x002A77BF; not independently validated.
#include "ee_integer_types.hpp"
#include "ee_vu0_types.hpp"
extern "C" uint32_t func_00247FB0(void); extern "C" void* func_00248440(uint32_t);
extern "C" void func_00149DF0(float, void*, uint32_t, uint32_t); extern "C" uint32_t func_0016F150(void); extern "C" void* func_00137D70(uint32_t); extern "C" uint32_t func_00249490(void);
extern "C" void func_0013F5A0(const char*); extern "C" void func_0013F590(const char*); extern "C" void func_0013F570(const char*);
extern "C" const char global_002A7550[]; extern "C" const char global_002A7500[]; extern "C" const char global_002A74D0[];
extern "C" int32_t func_002A7720(void* object) {
 uint8_t* b=static_cast<uint8_t*>(object); void* r=func_00248440(func_00247FB0()); func_00149DF0(6.0f, b, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(r)), 0);
 void* r2=func_00137D70(func_0016F150()); func_00149DF0(6.0f, b+0x14, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(r2)), 0); b[0x2C]=static_cast<uint8_t>(func_00249490());
 func_0013F5A0(global_002A7550); func_0013F590(global_002A7500); func_0013F570(global_002A74D0); return 1;
}
