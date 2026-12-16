#include "ee_integer_types.hpp"

typedef void (*GameLeafCallback)();
extern "C" void func_00222300(void);
extern "C" const char global_002222F0[];
extern "C" const char global_002222E0[];
extern "C" const char global_002222D0[];
extern "C" void func_0013F5A0(GameLeafCallback callback);
extern "C" void func_0013F5B0(const void* value, uint32_t size);
extern "C" void func_0013F590(const void* value);
extern "C" void func_0013F570(const void* value);

extern "C" int32_t func_00222530(void)
{
    func_0013F5A0(func_00222300);
    func_0013F5B0(global_002222F0, 0x450u);
    func_0013F590(global_002222E0);
    func_0013F570(global_002222D0);
    return 1;
}