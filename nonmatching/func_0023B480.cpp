#include "ee_vu0_types.hpp"

extern "C" uint64_t func_0013EC20(uint32_t, int64_t);
extern "C" void func_0013EE40(const void*, const void*);
extern "C" uint8_t global_0023B470[];
extern "C" uint8_t global_0023B440[];

extern "C" uint64_t func_0023B480(void)
{
    if (func_0013EC20(0, 0xFFFF) == 0)
        func_0013EE40(global_0023B470, global_0023B440);
    return 0;
}
