#include "ee_integer_types.hpp"

extern uint64_t FUN_00121C48(uint64_t zero, uint64_t value);
extern char* FUN_00119068(uint64_t value, uint64_t magnitude, uint32_t mode,
                          int precision, uint64_t exponent_out,
                          unsigned char* scratch, char** digit_end);
extern uint32_t FUN_00122198(uint64_t value, uint64_t zero);

char* FUN_0011F680(uint64_t value, int64_t magnitude, int precision,
                   uint64_t flags, unsigned char* sign_out,
                   uint64_t exponent_out, uint32_t format, int* length_out)
{
    uint32_t mode = 3;
    unsigned char scratch[4];
    char* digit_end[3];
    char* digits;
    char* required_end;
    int adjusted;

    if (format != 0x66u && (format == 0x65u || format == 0x45u)) {
        ++precision;
        mode = 2;
    } else if (format != 0x66u) {
        mode = 2;
    }

    if (magnitude < 0) {
        magnitude = static_cast<int64_t>(FUN_00121C48(0, static_cast<uint64_t>(magnitude)));
        *sign_out = 0x2D;
    } else {
        *sign_out = 0;
    }

    digits = FUN_00119068(value, static_cast<uint64_t>(magnitude), mode, precision,
                          exponent_out, scratch, digit_end);
    if ((format != 0x67u && format != 0x47u) || (flags & 1u) != 0) {
        required_end = digits + precision;
        if (format == 0x66u) {
            int* exponent = reinterpret_cast<int*>(static_cast<uintptr_t>(exponent_out));
            if (*digits == '0' && FUN_00122198(static_cast<uint64_t>(magnitude), 0) != 0) {
                *exponent = 1 - precision;
            }
            required_end += *exponent;
        }
        if (FUN_00122198(static_cast<uint64_t>(magnitude), 0) == 0) {
            digit_end[0] = required_end;
        }
        if (digit_end[0] < required_end) {
            char* cursor = digit_end[0];
            do {
                *cursor++ = '0';
            } while (cursor < required_end);
            adjusted = static_cast<int>(cursor - digits);
        } else {
            adjusted = static_cast<int>(digit_end[0] - digits);
        }
    } else {
        adjusted = static_cast<int>(digit_end[0] - digits);
    }
    *length_out = adjusted;
    return digits;
}
