// Provisional reconstruction from the exported instruction listing.
// The exported range includes the return delay slot and is not independently validated.
#include "ee_integer_types.hpp"

extern "C" void func_002DB9C0(float value, uint8_t* object)
{
    *reinterpret_cast<float*>(object + 0x50) = value;
}