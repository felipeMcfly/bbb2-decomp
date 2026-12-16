#include "ee_integer_types.hpp"

extern "C" uint16_t func_002C3B30(const unsigned char* object)
{
    return *reinterpret_cast<const uint16_t*>(object + 0x2462);
}
