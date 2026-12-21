#include "ee_integer_types.hpp"

extern "C" int32_t func_00256910(uint32_t value, int32_t mode,
                                  int32_t flags);

extern "C" float func_00259AD0(const void* object)
{
    uint32_t value;
    int32_t result;

    value = *reinterpret_cast<const uint32_t*>(
        static_cast<const uint8_t*>(object) + 0x2DC);
    result = func_00256910(value, 10, 0);
    if (result == 3)
    {
        return 50.0f;
    }
    if (result == 2)
    {
        return 30.0f;
    }
    if (result == 0)
    {
        return 5.0f;
    }
    return 10.0f;
}