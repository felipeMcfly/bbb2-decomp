// Provisional C++98 reconstruction from the exported instruction listing.
// Extent includes the return delay slot; not independently byte-validated.
#include "ee_integer_types.hpp"

extern "C" volatile uint8_t global_003409FC;

extern "C" uint32_t func_002DE860(void)
{
    return static_cast<uint32_t>(global_003409FC & 1u);
}
