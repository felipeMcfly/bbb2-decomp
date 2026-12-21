#include "ee_integer_types.hpp"

typedef void (*GameLeafCallback)();
extern "C" void func_001E8CE0(void);
extern "C" const char global_001E8CD0[];
extern "C" const char global_001E8CC0[];
extern "C" const char global_001E8CB0[];
extern "C" void func_0013F5A0(GameLeafCallback callback);
extern "C" void func_0013F5B0(const void* value, uint32_t size);
extern "C" void func_0013F590(const void* value);
extern "C" void func_0013F570(const void* value);

extern "C" int32_t func_001E8EC0(void)
{
    func_0013F5A0(func_001E8CE0);
    func_0013F5B0(global_001E8CD0, 0x450u);
    func_0013F590(global_001E8CC0);
    func_0013F570(global_001E8CB0);
    return 1;
}