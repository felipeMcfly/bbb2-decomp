#include "ee_integer_types.hpp"

uint32_t FUN_001185F8(uint64_t value)
{
    const uint32_t low = static_cast<uint32_t>(value);
    const uint32_t high = static_cast<uint32_t>(value >> 32);
    const uint32_t fraction_or_sign = (high & 0x7FFFFFFFu) | ((low | (0u - low)) >> 31);

    return (0x7FF00000u - fraction_or_sign) >> 31;
}
