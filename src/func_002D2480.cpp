#include "ee_integer_types.hpp"

extern "C" uint32_t func_0024F330(uint32_t, uint32_t);
extern "C" uint32_t func_00142F30(uint32_t, uint32_t);
extern "C" void func_0024F2D0(uint32_t, uint32_t);

extern "C" void func_002D2480(uint32_t context, const uint32_t* parameters)
{
    uint32_t value = func_0024F330(context, parameters[0]);
    value = func_00142F30(value, parameters[0x19]);
    func_0024F2D0(value, parameters[0]);
}
