#include "ee_integer_types.hpp"

extern "C" uint16_t func_0024C590(void);
extern "C" uint32_t func_00234E30(void);

extern "C" bool func_002AC8C0(void)
{
    if (func_0024C590() == 2u)
        return false;
    return func_00234E30() != 1u;
}
