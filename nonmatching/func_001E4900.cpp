#include "ee_integer_types.hpp"

typedef void (*GameLeafCallback)();
extern "C" void func_001E4770(void);
extern "C" const char global_001E4760[];
extern "C" const char global_001E4750[];
extern "C" const char global_001E4740[];
extern "C" void func_0013F5A0(GameLeafCallback callback);
extern "C" void func_0013F5B0(const void* value, uint32_t size);
extern "C" void func_0013F590(const void* value);
extern "C" void func_0013F570(const void* value);

extern "C" int32_t func_001E4900(void)
{
    func_0013F5A0(func_001E4770);
    func_0013F5B0(global_001E4760, 0x460u);
    func_0013F590(global_001E4750);
    func_0013F570(global_001E4740);
    return 1;
}