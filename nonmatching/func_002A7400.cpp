#include "ee_integer_types.hpp"

extern "C" volatile int32_t global_0034038C;
extern "C" volatile int32_t global_00340390;
extern "C" volatile int32_t global_00340394;

extern "C" void func_00127C10(int32_t first, int32_t second, int32_t third);
extern "C" void func_0013F5A0(uint32_t resource);

extern "C" int32_t func_002A7400(int32_t* countdown)
{
    const int32_t previous = *countdown;
    *countdown = previous - 1;
    if (previous < 1) {
        func_00127C10(global_0034038C, global_00340390, global_00340394);
        *countdown = global_00340390;
        func_0013F5A0(0x002A73C0u);
    }
    return 0;
}
