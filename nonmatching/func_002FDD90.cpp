#include "ee_integer_types.hpp"

typedef void (*GameLeafCallback)();
extern "C" void func_002FE6F0(void);
extern "C" const char global_002FDDE0[];
extern "C" bool func_002EAAF0(const char* value);
extern "C" void func_0013F590(const void* value);
extern "C" void func_0013F5A0(GameLeafCallback callback);

extern "C" int32_t func_002FDD90(const char* value)
{
    if (func_002EAAF0(value + 4)) {
        func_0013F590(global_002FDDE0);
        func_0013F5A0(func_002FE6F0);
    }
    return 0;
}