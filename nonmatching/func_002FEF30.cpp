#include "ee_integer_types.hpp"

extern "C" uint32_t func_0012A890(void);
extern "C" void func_0013ED80(void);
extern "C" void func_0013EE40(const void* start, const void* end);
extern "C" void func_002FEF80(void);
extern const uint8_t global_002FF040[];

extern "C" bool func_002FEF30(void)
{
    const uint32_t state = func_0012A890();
    if (state == 0u) {
        func_0013ED80();
        func_0013EE40(reinterpret_cast<const void*>(&func_002FEF80),
                      global_002FF040);
    }
    return state == 0u;
}
