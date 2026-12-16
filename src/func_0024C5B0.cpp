// Provisional C++98 reconstruction from the exported instruction listing.
// Extent includes the final control-transfer delay slot; not independently byte-validated.
#include "ee_integer_types.hpp"

extern "C" uint32_t global_00340978;

extern "C" void func_0024C5B0(uint16_t value)
{
    const uint32_t record_address = global_00340978;
    if (record_address != 0)
        *reinterpret_cast<volatile uint16_t*>(record_address) = value;
}
