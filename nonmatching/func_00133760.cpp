#include "ee_integer_types.hpp"

extern "C" void func_00134280(uint32_t param_1);

extern "C" void func_00133760(void)
{
    *reinterpret_cast<volatile uint8_t*>(
        static_cast<uintptr_t>(0x00340230u)) = 0;
    func_00134280(1);
}
