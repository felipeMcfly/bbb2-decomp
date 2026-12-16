#include "ee_integer_types.hpp"

extern "C" uint32_t func_002DBD30(uint32_t, uint32_t);
extern "C" uint32_t func_002DBD10(uint32_t);

extern "C" void func_002F8C50(uint32_t unused, uint32_t key, int32_t* result)
{
    *result = -1;
    const uint32_t node = func_002DBD30(key, 0);
    if (node != 0)
    {
        const uint32_t value = func_002DBD10(node);
        *result = static_cast<int32_t>(
            *reinterpret_cast<const uint8_t*>(value));
    }
}
