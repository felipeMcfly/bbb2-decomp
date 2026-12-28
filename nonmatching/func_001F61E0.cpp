#include "ee_integer_types.hpp"
#include "pc_native_primitives.hpp"
extern "C" int func_0027C1A0(void*);
#ifndef _WIN64
extern "C" void func_00124C48(float,float,float,void*);
#endif
 extern "C" void func_0013F530(void);
extern "C" { int func_001F61E0(void* self) {
 if (func_0027C1A0((char*)self+0x50)==0 && *(int*)((char*)self+0x1D4)>0) {
   float x=*(float*)((char*)self+0x20), y=*(float*)((char*)self+0x24), z=*(float*)((char*)self+0x28);
   void* p=*(void**)((char*)self+0x78); func_00124C48(-5.0f*x,-5.0f*y,-5.0f*z,p);
   func_00124C48(-23.0f*x,-23.0f*y,-23.0f*z,(char*)p+0x10); return 0;
 }
 func_0013F530(); return 0;
} }
