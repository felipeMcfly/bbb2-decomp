#include "ee_integer_types.hpp"

typedef void (*GameLeafCallback)();

extern "C" void func_0013F5A0(uint32_t);
extern "C" void func_0013F590(uint32_t);
extern "C" void func_0013F570(uint32_t);

extern "C" int32_t func_002E8D40(void* object);
extern "C" void func_002E8C50(void* object);
extern "C" void func_002E8C40(void);

extern "C" int32_t func_002E8C00(void)
{
    func_0013F5A0(0x002E8D40u);
    func_0013F590(0x002E8C50u);
    func_0013F570(0x002E8C40u);
    return 1;
}
