#include "ee_integer_types.hpp"

extern "C" volatile uint32_t global_0032EA28[];

extern "C" int32_t func_00248140(void)
{
    int32_t count = 0;
    for (uint32_t index = 0; index < 0x12u; ++index) {
        if (global_0032EA28[index * 32u + 2u] != 0u) {
            ++count;
        }
    }
    return count;
}