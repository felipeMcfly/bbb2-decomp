#include "ee_integer_types.hpp"
extern "C" uint32_t func_001531A0(uint32_t); extern "C" void func_00249150(uint32_t); extern "C" void func_00152AF0(void*);
extern "C" { void func_00200830(void* owner) {
 int count=*(int*)((char*)owner+4), index=0; char* base=(char*)*(uint32_t*)owner;
 while(index<count) { char* item=base+index*0x110; if(*(uint32_t*)item==1) {
 const auto record = func_001531A0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(item + 0x10)));
 func_00249150(*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(record) + 4u)); func_00152AF0(item+0x10);
 } ++index; }
} }
