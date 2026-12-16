// Provisional C++98 reconstruction from the exported instruction listing.
// Extent includes the final control-transfer delay slot; not independently byte-validated.
#include "ee_integer_types.hpp"

extern "C" uint32_t global_00340978;

extern "C" uint16_t func_0024C590(void)
{
    const uint32_t record_address = global_00340978;
    if (record_address == 0)
        return 2;
    return *reinterpret_cast<const volatile uint16_t*>(record_address);
}
