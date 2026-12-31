#include "ee_integer_types.hpp"

extern "C" uint32_t func_0012A890(void);
extern "C" void func_0013ED80(void);
extern "C" void func_0013EE40(uint32_t, uint32_t);
extern "C" void func_002FEF80(void);
extern const uint8_t global_002FF040[];

extern "C" bool func_002FEF30(void)
{
    const uint32_t state = func_0012A890();
    if (state == 0u) {
        func_0013ED80();
        func_0013EE40(0x002FEF80u,
                      0x002FF040u);
    }
    return state == 0u;
}
