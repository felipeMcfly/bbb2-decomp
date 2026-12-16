#include "ee_integer_types.hpp"

extern "C" volatile uint32_t global_00340984;
extern "C" volatile uint32_t global_00340988;
extern "C" void func_0013F5A0(uint32_t);
extern "C" void func_0013F5B0(uint32_t, uint32_t);

extern "C" uint32_t func_0026BCF0(void)
{
    global_00340984 = 0;
    global_00340988 = 0;
    func_0013F5A0(0x0026AC80u);
    func_0013F5B0(0x0026AC70u, 0x720u);
    return 1;
}