#include "ee_integer_types.hpp"

extern "C" {
void FUN_001218d0(uint64_t*, uint32_t*);
uint64_t FUN_001217f8(uint32_t*);
}

extern "C" void FUN_00121f38(uint64_t left, uint64_t right)
{
    uint32_t left_parts[8];
    uint32_t right_parts[8];
    uint32_t* output = left_parts;
    uint64_t left_value = left;
    uint64_t right_value = right;

    FUN_001218d0(&left_value, left_parts);
    FUN_001218d0(&right_value, right_parts);
    if (left_parts[0] > 1 && right_parts[0] > 1) {
        left_parts[1] ^= right_parts[1];
        if (left_parts[0] == 4 || left_parts[0] == 2) {
            output = left_parts;
            if (left_parts[0] == right_parts[0]) {
                output = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(0x0033bc18));
            }
        } else if (right_parts[0] == 4) {
            *reinterpret_cast<uint64_t*>(left_parts + 4) = 0;
            left_parts[2] = 0;
        } else if (right_parts[0] == 2) {
            left_parts[0] = 4;
        } else {
            uint64_t numerator = *reinterpret_cast<uint64_t*>(left_parts + 4);
            uint64_t denominator = *reinterpret_cast<uint64_t*>(right_parts + 4);
            int32_t exponent = static_cast<int32_t>(left_parts[2]) -
                               static_cast<int32_t>(right_parts[2]);
            bool subtract = false;
            if (numerator < denominator) {
                --exponent;
                numerator <<= 1;
                subtract = numerator < denominator;
            }
            uint64_t bit = 0x1000000000000000ULL;
            uint64_t quotient = 0;
            while (bit != 0) {
                uint64_t doubled = numerator << 1;
                if (!subtract) {
                    quotient |= bit;
                    doubled = (numerator - denominator) * 2;
                }
                bit >>= 1;
                subtract = doubled < denominator;
                numerator = doubled;
            }
            left_parts[2] = static_cast<uint32_t>(exponent);
            *reinterpret_cast<uint64_t*>(left_parts + 4) = quotient;
        }
    }
    FUN_001217f8(output);
}
