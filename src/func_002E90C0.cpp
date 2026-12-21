#include "ee_integer_types.hpp"

extern "C" uint32_t func_0030A720(uint32_t value);

extern "C" void func_002E90C0(uint32_t* values)
{
    for (int32_t i = 0; i < 0x14; ++i) {
        func_0030A720(values[i]);
        values[i] = 0;
    }
}
