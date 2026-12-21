#include "ee_integer_types.hpp"

typedef void (*GameLeafCallback)();
extern "C" void func_00304120(void);
extern "C" void func_003043F0(void* object);
extern "C" const char global_00304430[];
extern "C" volatile uint32_t global_00340A40;
extern "C" void func_0013F5A0(GameLeafCallback callback);
extern "C" void func_0013F590(const void* value);
extern "C" void func_0013F570(GameLeafCallback callback);

extern "C" int32_t func_003040D0(void)
{
    global_00340A40 = global_00340A40 + 1;
    func_0013F5A0(func_00304120);
    func_0013F590(global_00304430);
    func_0013F570(reinterpret_cast<GameLeafCallback>(func_003043F0));
    return 1;
}