#include "ee_integer_types.hpp"

typedef void (*GameLeafCallback)();

extern "C" void func_00301790(void);
extern "C" void func_003019D0(void);
extern "C" void func_00301A30(void);
extern "C" void func_0013F5A0(GameLeafCallback callback);
extern "C" void func_0013F590(GameLeafCallback callback);
extern "C" void func_0013F570(GameLeafCallback callback);
extern "C" void func_00138090(uint32_t value);
// The EE uses absolute addressing for this state.
// An incomplete array keeps its symbol out of CodeWarrior small data.
extern "C" volatile uint32_t global_00338DF4[];

extern "C" int32_t func_00301740(void)
{
    func_0013F5A0(func_00301790);
    func_0013F590(func_003019D0);
    func_0013F570(func_00301A30);
    func_00138090(global_00338DF4[0]);
    return 1;
}
