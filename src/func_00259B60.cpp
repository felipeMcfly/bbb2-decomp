// Provisional C++98 draft from the exported instruction listing.
// Callers consume the f0 return value as a single-precision float.
#include "ee_vu0_types.hpp"

struct FloatFieldAC
{
    uint8_t unknown_00_AB[0xAC];
    float value_AC;
};

extern "C" float func_00259B60(const FloatFieldAC* object)
{
    return object->value_AC;
}
