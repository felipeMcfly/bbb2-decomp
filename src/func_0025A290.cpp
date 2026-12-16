// Provisional C++98 draft from the exported instruction listing.
#include "ee_vu0_types.hpp"

struct HalfwordField4A4
{
    uint8_t unknown_000_4A3[0x4A4];
    uint16_t value_4A4;
};

extern "C" void func_0025A290(HalfwordField4A4* object, uint16_t value)
{
    object->value_4A4 = value;
}
