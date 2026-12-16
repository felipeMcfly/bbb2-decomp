#include "ee_integer_types.hpp"

extern "C" uint16_t func_0024C150(void);

extern "C" int32_t func_0023BC40(int32_t value)
{
    const uint16_t limit = func_0024C150();
    return value <= static_cast<int32_t>(limit);
}
