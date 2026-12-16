#include "ee_integer_types.hpp"

extern "C" uint32_t func_002C3970(const uint8_t* object)
{
    return (static_cast<uint32_t>(object[1]) >> 1) & 1u;
}
