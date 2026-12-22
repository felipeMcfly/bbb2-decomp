#include "ee_integer_types.hpp"

static uint64_t unsigned_quotient(uint64_t dividend, uint64_t divisor)
{
    uint64_t quotient = 0;
    uint64_t remainder = 0;
    int bit;

    if (divisor == 0) {
        return 0;
    }
    for (bit = 63; bit >= 0; --bit) {
        const uint32_t carry = static_cast<uint32_t>(remainder >> 63);
        remainder = (remainder << 1) | ((dividend >> bit) & 1u);
        quotient <<= 1;
        if (carry != 0 || remainder >= divisor) {
            remainder -= divisor;
            quotient |= 1u;
        }
    }
    return quotient;
}

uint64_t FUN_001208E0(uint64_t dividend, uint64_t divisor)
{
    return unsigned_quotient(dividend, divisor);
}
