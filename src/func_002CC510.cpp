// Provisional reconstruction from the exported instruction listing.
// The exported range includes the return delay slot and is not independently validated.
#include "ee_integer_types.hpp"

extern "C" volatile uint8_t global_003409CC;

extern "C" uint8_t func_002CC510(void)
{
    return global_003409CC;
}