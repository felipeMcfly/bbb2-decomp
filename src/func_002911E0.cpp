#include "ee_integer_types.hpp"

#ifdef _WIN64
extern "C" void func_0013F5A0(uint32_t);
extern "C" void func_0013F5B0(uint32_t, int32_t priority);
extern "C" void func_0013F570(uint32_t);
#else
typedef void (*GameLeafCallback)();

extern "C" void func_0013F5A0(uint32_t);
extern "C" void func_0013F5B0(uint32_t, uint32_t size);
extern "C" void func_0013F570(uint32_t);
extern "C" void func_002911D0(void);
extern "C" void func_00290CF0(void);
extern "C" void func_00290CE0(void);
#endif
extern "C" volatile uint32_t global_003409A0;

extern "C" int32_t func_002911E0(void)
{
    global_003409A0 = 0;
#ifdef _WIN64
    func_0013F5A0(0x002911D0u);
    func_0013F5B0(0x00290CF0u, 0x700);
    func_0013F570(0x00290CE0u);
#else
    func_0013F5A0(0x002911D0u);
    func_0013F5B0(0x00290CF0u, 0x700u);
    func_0013F570(0x00290CE0u);
#endif
    return 0;
}
