#include "ee_integer_types.hpp"

extern "C" volatile uint32_t global_003409D8;

extern "C" void func_002DA640(uint32_t bit, uint32_t enabled)
{
    const uint32_t mask = static_cast<uint32_t>(1u << (bit & 0x1Fu));
    if (enabled != 0)
    {
        global_003409D8 = global_003409D8 | mask;
    }
    else
    {
        global_003409D8 = global_003409D8 & ~mask;
    }
}
