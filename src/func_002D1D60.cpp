// Provisional C++98 reconstruction from the exported instruction listing.
// Extent includes the return delay slot; not independently byte-validated.
#include "ee_integer_types.hpp"

struct GameLeafCounter2D1D
{
    uint8_t unknown_00_3B[0x3C];
    uint8_t counter_3C;
};

extern "C" void func_002D1D60(GameLeafCounter2D1D* object)
{
    object->counter_3C = static_cast<uint8_t>(object->counter_3C + 1u);
}
