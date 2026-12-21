#include "ee_integer_types.hpp"

extern "C" uint32_t func_002D7E60(uint32_t value)
{
    if (value < 3u) return 1u;
    if (value < 5u) return 2u;
    if (value < 9u) return 3u;
    if (value < 0x11u) return 4u;
    if (value < 0x21u) return 5u;
    if (value < 0x41u) return 6u;
    if (value < 0x81u) return 7u;
    if (value < 0x101u) return 8u;
    if (value < 0x201u) return 9u;
    return 10u;
}