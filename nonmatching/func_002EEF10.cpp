#include "ee_integer_types.hpp"

extern "C" void func_002D8700(uint32_t value);

extern "C" void func_002EEF10(uint32_t unused_00, uint32_t unused_01,
                                const uint32_t* argument)
{
    const uint32_t value = *argument;
    if (value != 0) {
        func_002D8700(value);
    }
}
