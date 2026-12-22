#include "ee_integer_types.hpp"

extern "C" void func_00134280(uint32_t param_1);

extern "C" void func_00133770(void)
{
    *reinterpret_cast<volatile uint8_t*>(
        static_cast<uintptr_t>(0x00340230u)) = 1;
    func_00134280(0);
}
