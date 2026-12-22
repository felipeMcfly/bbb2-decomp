#include "ee_integer_types.hpp"

extern "C" int32_t func_0013EC20(uint16_t tag, uint16_t mask);

extern "C" uint32_t func_00157080(void)
{
    return func_0013EC20(0x10u, 0xFFFFu) == 0 ? 1u : 0u;
}
