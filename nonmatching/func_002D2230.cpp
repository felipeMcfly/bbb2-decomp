#include "ee_vu0_types.hpp"
#include "pc_runtime_memory.hpp"
#include "ee_integer_types.hpp"
struct GameLeafObject2D2230 { uint32_t unknown_00, value_04, value_08, value_0C, value_10, value_14, value_18, value_1C; sceVu0FVECTOR subobject_20[1]; };
extern "C" uint8_t global_003333D0[];
extern "C" uint8_t global_002D21D0[];
extern "C" uint8_t global_002D21B0[];
extern "C" uint8_t global_002D21A0[];
extern "C" void func_001241C8(sceVu0FVECTOR*);
extern "C" void func_00124C38(sceVu0FVECTOR*,uint32_t);
extern "C" void* func_0016F170(uint32_t,uint32_t);
extern "C" void func_0027EC40(uint32_t, uint32_t, uint32_t, const void*, uint32_t, uint32_t);
extern "C" void func_0027C990(uint32_t,GameLeafObject2D2230*,GameLeafObject2D2230*,uint32_t);
extern "C" void func_0027C8B0(uint32_t,uint32_t,uint32_t,uint32_t,uint32_t);
extern "C" void func_0027C720(void*, uint32_t, uint32_t);
extern "C" void func_0027C6F0(uint32_t,uint32_t);
extern "C" void func_0013F5A0(uint32_t);
extern "C" void func_0013F5B0(uint32_t,uint32_t);
extern "C" void func_0013F570(uint32_t);
extern "C" int32_t func_002D2230(GameLeafObject2D2230* o){sceVu0FVECTOR temp[4];func_001241C8(temp);func_00124C38(temp,bleach::pc::ee_address(o));void* a=func_0016F170(0x2900,0);void* b=func_0016F170(0x2900,1);func_0027EC40(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(a)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(b)),3,temp,0,0);uint8_t* p=reinterpret_cast<uint8_t*>(o);func_0027C990(bleach::pc::ee_address(p+0x20),o,o,300);func_0027C8B0(bleach::pc::ee_address(p+0x20),o->value_18,BLEACH_EE_SYMBOL_ADDRESS(global_003333D0, 0x003333D0u),1,1);func_0027C720(reinterpret_cast<void*>(static_cast<uintptr_t>(bleach::pc::ee_address(p+0x20))),o->value_10,o->value_14);func_0027C6F0(bleach::pc::ee_address(p+0x20),o->value_1C);func_0013F5A0(BLEACH_EE_SYMBOL_ADDRESS(global_002D21D0, 0x002D21D0u));func_0013F5B0(BLEACH_EE_SYMBOL_ADDRESS(global_002D21B0, 0x002D21B0u),0x450u);func_0013F570(BLEACH_EE_SYMBOL_ADDRESS(global_002D21A0, 0x002D21A0u));return 1;}
