#include "ee_integer_types.hpp"
extern "C" void func_001531A0(void); extern "C" uint32_t func_00249150(void); extern "C" void func_00152AF0(void*);
extern "C" { void func_00200830(void* owner) {
 int count=*(int*)((char*)owner+4), index=0; char* base=(char*)*(uint32_t*)owner;
 while(index<count) { char* item=base+index*0x110; if(*(uint32_t*)item==1) {
 func_001531A0(); func_00152AF0((void*)*(uint32_t*)((char*)func_00249150()+4)); func_00152AF0(item+0x10);
 } ++index; }
} }
