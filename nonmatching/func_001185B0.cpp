#include "ee_integer_types.hpp"

extern "C" uint32_t func_001185B0(uint64_t value)
{
    const uint32_t high = static_cast<uint32_t>(value >> 32);
    const uint32_t exponent = high & 0x7FF00000u;
    return exponent == 0x7FF00000u ? 0u : 1u;
}
