#include "ee_integer_types.hpp"
extern "C" uint32_t func_0016F170(int, int);
extern "C" int func_0027DDD0(void*, void*, void*, int, void*);
extern "C" int func_0027DC60(void*, void*);
extern "C" void func_0013F5A0(const void*); extern "C" void func_0013F5B0(const void*, int); extern "C" void func_0013F590(const void*); extern "C" void func_0013F570(const void*);
extern "C" { int func_001F0020(void* self) {
 uint32_t first=func_0016F170(0x2F00,6), second=func_0016F170(0x2F00,1);
 func_0027DDD0((char*)self+0x50,(void*)first,(void*)second,0,self);
 func_0027DC60((char*)self+0x50,self); *(uint32_t*)((char*)self+0x4C)=0;
 func_0013F5A0((void*)0x001EFF00); func_0013F5B0((void*)0x001EFD40,0x450);
 func_0013F590((void*)0x001EFD30); func_0013F570((void*)0x001EFD20); return 1;
} }
