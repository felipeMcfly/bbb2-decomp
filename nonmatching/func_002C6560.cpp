#include "ee_integer_types.hpp"

extern "C" uint8_t* func_0024C610(void);

extern "C" uint8_t func_002C6560(int32_t index)
{
    uint8_t* const base = func_0024C610();
    if (base == 0 || index >= 4 || index < 0)
        return 0u;
    return base[0x7C + index];
}
