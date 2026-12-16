#include "ee_integer_types.hpp"

extern "C" uint32_t func_001B4700(void);
extern "C" uint32_t func_00137D70(uint32_t);
extern "C" uint32_t func_0030A940(uint32_t, uint32_t, uint32_t);

extern "C" void func_0021D100(uint32_t* output)
{
    uint32_t value = func_001B4700();
    value = func_00137D70(value);
    *output = func_0030A940(value, 0, 2);
}
