#include "ee_integer_types.hpp"

extern "C" uint32_t func_00125B50(uint32_t value);

extern "C" uint32_t func_00302CF0(uint64_t unused, uint32_t value)
{
    (void)unused;
    if (value == 0u) {
        return 0u;
    }
    return func_00125B50(value);
}
