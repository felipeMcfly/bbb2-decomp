#include "ee_integer_types.hpp"

typedef void (*GameLeafCallback)();

extern "C" void func_0013F5A0(GameLeafCallback callback);
extern "C" void func_0013F5B0(GameLeafCallback callback, uint32_t size);
extern "C" void func_0013F570(GameLeafCallback callback);
extern "C" void func_002911D0(void);
extern "C" void func_00290CF0(void);
extern "C" void func_00290CE0(void);
extern "C" volatile uint32_t global_003409A0;

extern "C" int32_t func_002911E0(void)
{
    global_003409A0 = 0;
    func_0013F5A0(func_002911D0);
    func_0013F5B0(func_00290CF0, 0x700u);
    func_0013F570(func_00290CE0);
    return 0;
}
