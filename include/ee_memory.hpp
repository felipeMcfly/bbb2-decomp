#ifndef BLEACH_EE_MEMORY_HPP
#define BLEACH_EE_MEMORY_HPP

#include "ee_integer_types.hpp"

// These fixed-size copies correspond to inline loads and stores in the EE routines.
inline void ee_copy_bytes(void* destination, const void* source, uint32_t byte_count)
{
    uint8_t* output = static_cast<uint8_t*>(destination);
    const uint8_t* input = static_cast<const uint8_t*>(source);
    for (uint32_t index = 0; index < byte_count; ++index)
        output[index] = input[index];
}

#endif
