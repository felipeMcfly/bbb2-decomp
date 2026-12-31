#include "ee_vu0_types.hpp"

typedef void (*EECallback)(void);

extern "C" void func_002BADD0(void);
extern "C" const uint8_t global_002BADC0[];
extern "C" void func_0013F5A0(uint32_t);
extern "C" void func_0013F570(const void*);

extern "C" int32_t func_002BAF50(void)
{
    func_0013F5A0(0x002BADD0u);
    func_0013F570(global_002BADC0);
    return 1;
}
