#include "ee_integer_types.hpp"

int FUN_0011F840(unsigned char* output, int value, unsigned char prefix)
{
    unsigned char digits[14];
    unsigned char* digit_end = digits + sizeof(digits);
    unsigned char* cursor = output;
    uint32_t magnitude;

    *cursor++ = prefix;
    if (value < 0) {
        *cursor++ = 0x2D;
        magnitude = 0u - static_cast<uint32_t>(value);
    } else {
        *cursor++ = 0x2B;
        magnitude = static_cast<uint32_t>(value);
    }

    if (magnitude < 10u) {
        *cursor++ = '0';
        *cursor++ = static_cast<unsigned char>('0' + magnitude);
    } else {
        do {
            *--digit_end = static_cast<unsigned char>('0' + magnitude % 10u);
            magnitude /= 10u;
        } while (magnitude >= 10u);
        *--digit_end = static_cast<unsigned char>('0' + magnitude);
        while (digit_end < digits + sizeof(digits)) {
            *cursor++ = *digit_end++;
        }
    }
    return static_cast<int>(cursor - output);
}
