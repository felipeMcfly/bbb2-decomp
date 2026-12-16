#include "ee_integer_types.hpp"

extern "C" unsigned char global_002D6C50[];
extern "C" unsigned char global_002D6BB0[];
extern "C" void func_0013F5A0(const void*);
extern "C" void func_0013F5B0(const void*, uint32_t);

extern "C" uint32_t func_002D6D10(void)
{
    func_0013F5A0(global_002D6C50);
    func_0013F5B0(global_002D6BB0, 0x730u);
    return 1u;
}