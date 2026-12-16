// Provisional reconstruction from the exported instruction listing.
// The exported range includes the return delay slot and is not independently validated.
#include "ee_integer_types.hpp"

extern "C" void func_002DA270(uint8_t* object, uint16_t value)
{
    *reinterpret_cast<uint16_t*>(object + 4) = value;
}