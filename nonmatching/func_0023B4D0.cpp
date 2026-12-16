#include "ee_integer_types.hpp"

extern "C" void func_001A0F10(int32_t);
extern "C" void func_001A69C0(int32_t, int32_t);
extern "C" void func_0013EEB0(uint32_t);

extern "C" uint64_t func_0023B4D0(void)
{
    func_001A0F10(1);
    func_001A69C0(0, 0);
    func_0013EEB0(0x0023B480);
    return 0;
}