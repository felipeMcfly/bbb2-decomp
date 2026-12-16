#include "ee_integer_types.hpp"

extern "C" volatile uint32_t global_003409E8;
extern "C" uint32_t global_003409E0[];

extern "C" uint32_t func_002DB7A0(const uint32_t* value)
{
    if (value != 0) {
        return value[0];
    }

    return *reinterpret_cast<const uint32_t*>(global_003409E0[global_003409E8]);
}
