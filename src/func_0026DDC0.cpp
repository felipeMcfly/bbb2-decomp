// Provisional C++98 reconstruction from the exported instruction listing.
// Extent includes the return delay slot; not independently byte-validated.
#include "ee_integer_types.hpp"

extern "C" int32_t func_0026DDC0(int32_t start, int32_t end, int32_t fraction)
{
    return start + (fraction * (end - start) >> 12);
}
