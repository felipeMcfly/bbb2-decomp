#include "ee_integer_types.hpp"

extern "C" void func_002EAB40(uint32_t value);
extern "C" void func_00125B50(uint32_t value);

extern "C" void func_002FDD60(const uint32_t* slot)
{
    const uint32_t value = *slot;
    func_002EAB40(value);
    func_00125B50(value);
}
