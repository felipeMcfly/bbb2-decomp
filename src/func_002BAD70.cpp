#include "ee_integer_types.hpp"

extern "C" uint8_t func_002BAD70(const uint8_t* object)
{
    return static_cast<uint8_t>(object[0x14] & 1u);
}
