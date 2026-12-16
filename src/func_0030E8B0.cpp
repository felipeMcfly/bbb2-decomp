// Provisional C++98 reconstruction from the exported instruction listing.
// Extent includes the return delay slot; not independently byte-validated.
#include "ee_integer_types.hpp"

extern "C" volatile uint32_t global_00340A5C;

extern "C" uint32_t func_0030E8B0(void)
{
    const uint32_t value = global_00340A5C + 1u;
    global_00340A5C = value;
    return value;
}
