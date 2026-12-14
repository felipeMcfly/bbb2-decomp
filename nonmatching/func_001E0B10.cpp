#include "ee_integer_types.hpp"
extern "C" void func_001531A0(void); extern "C" uint32_t func_00249150(void); extern "C" void func_00152AF0(void*);
extern "C" { void func_001E0B10(void* owner) {
 int count=*(int*)((char*)owner+0xC), index=0; char* item=(char*)*(uint32_t*)((char*)owner+8);
 while (index<count) { if (index!=6) { uint32_t state=*(uint32_t*)(item+0xB8)-2;
 if (state<2) { func_001531A0(); func_00152AF0((void*)(func_00249150()+4)); func_00152AF0(item); } }
 ++index; item+=0xD0; }
} }
