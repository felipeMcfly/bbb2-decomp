#include "ee_integer_types.hpp"

extern "C" int32_t func_00149AA0(uint32_t);
extern "C" void func_0013F5A0(uint32_t);
extern "C" volatile uint32_t global_0034098C;

extern "C" bool func_0026C7F0(void)
{
    int32_t result = func_00149AA0(0x10);
    if (result == 0) {
        global_0034098C = 0;
        func_0013F5A0(0x0026C770);
    }
    return result == 0;
}