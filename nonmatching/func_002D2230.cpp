#include "ee_vu0_types.hpp"
#include "ee_integer_types.hpp"
struct GameLeafObject2D2230 { uint32_t unknown_00, value_04, value_08, value_0C, value_10, value_14, value_18, value_1C; sceVu0FVECTOR subobject_20[1]; };
extern "C" uint8_t global_003333D0[];
extern "C" uint8_t global_002D21D0[];
extern "C" uint8_t global_002D21B0[];
extern "C" uint8_t global_002D21A0[];
extern "C" void func_001241C8(sceVu0FVECTOR*);
extern "C" void func_00124C38(sceVu0FVECTOR*,uint32_t);
extern "C" void* func_0016F170(uint32_t,uint32_t);
extern "C" void func_0027EC40(void*,void*,uint32_t,sceVu0FVECTOR*,uint32_t,uint32_t);
extern "C" void func_0027C990(uint32_t,GameLeafObject2D2230*,GameLeafObject2D2230*,uint32_t);
extern "C" void func_0027C8B0(uint32_t,uint32_t,uint32_t,uint32_t,uint32_t);
extern "C" void func_0027C720(uint32_t,uint32_t,uint32_t);
extern "C" void func_0027C6F0(uint32_t,uint32_t);
extern "C" void func_0013F5A0(uint32_t);
extern "C" void func_0013F5B0(uint32_t,uint32_t);
extern "C" void func_0013F570(uint32_t);
extern "C" int32_t func_002D2230(GameLeafObject2D2230* o){sceVu0FVECTOR temp[4];func_001241C8(temp);func_00124C38(temp,reinterpret_cast<uint32_t>(o));void* a=func_0016F170(0x2900,0);void* b=func_0016F170(0x2900,1);func_0027EC40(a,b,3,temp,0,0);uint8_t* p=reinterpret_cast<uint8_t*>(o);func_0027C990(reinterpret_cast<uint32_t>(p+0x20),o,o,300);func_0027C8B0(reinterpret_cast<uint32_t>(p+0x20),o->value_18,reinterpret_cast<uint32_t>(global_003333D0),1,1);func_0027C720(reinterpret_cast<uint32_t>(p+0x20),o->value_10,o->value_14);func_0027C6F0(reinterpret_cast<uint32_t>(p+0x20),o->value_1C);func_0013F5A0(reinterpret_cast<uint32_t>(global_002D21D0));func_0013F5B0(reinterpret_cast<uint32_t>(global_002D21B0),0x450u);func_0013F570(reinterpret_cast<uint32_t>(global_002D21A0));return 1;}
