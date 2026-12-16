#include "ee_integer_types.hpp"

extern "C" uint32_t func_002EA6F0(int32_t index);
extern "C" void func_00137EA0(uint32_t value);

extern "C" void func_002E6110(void)
{
    const uint32_t value = func_002EA6F0(1);
    func_00137EA0(value);
}
