#include "ee_integer_types.hpp"

extern "C" uint32_t func_00125B50(uint32_t value);

extern "C" uint32_t func_0030A720(uint32_t value)
{
    if (value == 0) {
        return 0;
    }
    return func_00125B50(value);
}
