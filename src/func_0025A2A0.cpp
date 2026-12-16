// Provisional C++98 draft from the exported instruction listing.
#include "ee_vu0_types.hpp"

struct HalfwordField4A0
{
    uint8_t unknown_000_49F[0x4A0];
    uint16_t value_4A0;
};

extern "C" void func_0025A2A0(HalfwordField4A0* object, uint16_t value)
{
    object->value_4A0 = value;
}
