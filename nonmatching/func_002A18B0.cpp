// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002A18B0-0x002A194F; not independently validated.
#include "ee_integer_types.hpp"
extern "C" int32_t func_002454B0(void); extern "C" int32_t func_00245490(void); extern "C" int32_t func_00245450(void); extern "C" int32_t func_002453C0(void);
extern "C" void func_0013F5A0(const char*); extern "C" void func_0013F590(const char*); extern "C" void func_0013F570(const char*);
extern "C" const char global_002A17E0[]; extern "C" const char global_002A16E0[]; extern "C" const char global_002A16D0[];
extern "C" int32_t func_002A18B0(int32_t* result) {
 if(func_002454B0()!=0)*result=0; if(func_00245490()!=0)*result=1; if(func_00245450()!=0)*result=2; if(func_002453C0()!=0)*result=3;
 func_0013F5A0(global_002A17E0); func_0013F590(global_002A16E0); func_0013F570(global_002A16D0); return 1;
}
