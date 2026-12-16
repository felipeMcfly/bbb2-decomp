// Provisional C++98 draft from the exported instruction listing.
// The field extent is inferred from the swc1 at offset 0x37C.
#include "ee_vu0_types.hpp"

struct FloatField37C
{
    uint8_t unknown_000_37B[0x37C];
    float value_37C;
};

extern "C" void func_00259A90(float value, FloatField37C* object)
{
    object->value_37C = value;
}
