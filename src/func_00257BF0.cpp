// Provisional C++98 draft from the exported instruction listing.
// The field extent is inferred from the swc1 at offset 0x60.
#include "ee_vu0_types.hpp"

struct FloatField60
{
    uint8_t unknown_00_5F[0x60];
    float value_60;
};

extern "C" void func_00257BF0(float value, FloatField60* object)
{
    object->value_60 = value;
}
