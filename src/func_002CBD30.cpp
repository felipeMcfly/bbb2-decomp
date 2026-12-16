// Provisional reconstruction from the exported instruction listing.
// The exported range includes the terminal delay slot and is not independently validated.
#include "ee_integer_types.hpp"

extern "C" uint32_t func_002CBD30(const void* object)
{
    if (object == 0) {
        return 0;
    }
    return *reinterpret_cast<const uint32_t*>(static_cast<const uint8_t*>(object) + 4);
}
