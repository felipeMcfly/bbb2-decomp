// Provisional C++98 draft from the exported instruction listing.
// The caller uses the f0 return value in single-precision arithmetic.
#include "ee_vu0_types.hpp"

struct FloatFieldA4
{
    uint8_t unknown_00_A3[0xA4];
    float value_A4;
};

extern "C" float func_00259AC0(const FloatFieldA4* object)
{
    return object->value_A4;
}
