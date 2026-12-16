#include "ee_integer_types.hpp"

extern "C" uint8_t func_0024BA90(void);

extern "C" bool func_0023BB10(void)
{
    const uint8_t value = func_0024BA90();
    return (value & 0x08) != 0;
}
