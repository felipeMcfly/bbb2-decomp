#include "ee_integer_types.hpp"
extern "C" uint32_t func_001531A0(uint32_t); extern "C" void func_00249150(uint32_t); extern "C" void func_00152AF0(void*);
extern "C" { void func_001E0B10(void* owner) {
 int count=*(int*)((char*)owner+0xC), index=0; char* item=(char*)*(uint32_t*)((char*)owner+8);
 while (index<count) { if (index!=6) { uint32_t state=*(uint32_t*)(item+0xB8)-2;
 if (state<2) { const auto record = func_001531A0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(item)));
 func_00249150(*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(record) + 4u)); func_00152AF0(item); } }
 ++index; item+=0xD0; }
} }
