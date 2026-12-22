#include "ee_integer_types.hpp"

extern "C" uint32_t func_0011BD48(uint64_t unused,
                                   uint32_t* output,
                                   const uint8_t* input,
                                   uint32_t enabled)
{
    uint32_t local_output = 0;
    uint32_t* destination = output != 0 ? output : &local_output;
    (void)unused;

    if (input != 0 && enabled != 0)
    {
        *destination = *input;
        return *input != 0 ? 1u : 0u;
    }
    return input != 0 ? 0xFFFFFFFFu : 0u;
}
