#include "ee_integer_types.hpp"

extern "C" {
void FUN_001218d0(uint64_t*, uint32_t*);
uint64_t FUN_0011fb40(uint32_t, uint32_t);
uint64_t FUN_001217f8(uint32_t*);
}

extern "C" void FUN_00121cb0(uint64_t left, uint64_t right)
{
    uint32_t left_parts[8];
    uint32_t right_parts[8];
    uint32_t result_parts[8];
    uint32_t* output = left_parts;
    uint64_t left_value = left;
    uint64_t right_value = right;

    FUN_001218d0(&left_value, left_parts);
    FUN_001218d0(&right_value, right_parts);
    if (left_parts[0] < 2) {
        left_parts[1] = static_cast<uint32_t>(left_parts[1] != right_parts[1]);
    } else if (right_parts[0] > 1) {
        if (left_parts[0] == 4) {
            if (right_parts[0] == 2) {
                output = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(0x0033bc18));
                goto convert_result;
            }
            left_parts[1] = static_cast<uint32_t>(left_parts[1] != right_parts[1]);
        } else if (right_parts[0] == 4) {
            if ((left_parts[0] ^ 2U) == 0) {
                output = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(0x0033bc18));
                goto convert_result;
            }
        } else if ((left_parts[0] ^ 2U) == 0) {
            left_parts[1] = static_cast<uint32_t>(left_parts[1] != right_parts[1]);
        } else if (right_parts[0] != 2) {
            uint64_t left_mantissa = *reinterpret_cast<uint64_t*>(left_parts + 4);
            uint64_t right_mantissa = *reinterpret_cast<uint64_t*>(right_parts + 4);
            uint64_t low_product = FUN_0011fb40(static_cast<uint32_t>(left_mantissa),
                                                 static_cast<uint32_t>(right_mantissa));
            uint64_t cross_a = FUN_0011fb40(static_cast<uint32_t>(left_mantissa >> 32),
                                             static_cast<uint32_t>(right_mantissa));
            uint64_t cross_b = FUN_0011fb40(static_cast<uint32_t>(left_mantissa),
                                             static_cast<uint32_t>(right_mantissa >> 32));
            uint64_t cross = cross_a + cross_b;
            uint64_t high_product = FUN_0011fb40(static_cast<uint32_t>(left_mantissa >> 32),
                                                  static_cast<uint32_t>(right_mantissa >> 32));
            uint64_t low = low_product + (cross << 32);
            uint64_t high = (static_cast<uint64_t>(cross < cross_a) << 32) +
                            static_cast<uint64_t>(low < low_product) +
                            (cross >> 32) + high_product;
            int32_t exponent = static_cast<int32_t>(left_parts[2]) +
                               static_cast<int32_t>(right_parts[2]) + 4;
            result_parts[1] = static_cast<uint32_t>(left_parts[1] != right_parts[1]);
            while (high > 0x1fffffffffffffffULL) {
                if ((high & 1) != 0) {
                    low = (low >> 1) | 0x8000000000000000ULL;
                }
                high >>= 1;
                ++exponent;
            }
            while (high < 0x1000000000000000ULL) {
                high <<= 1;
                --exponent;
                if ((low & 0x8000000000000000ULL) != 0) {
                    high |= 1;
                }
                low <<= 1;
            }
            result_parts[0] = 3;
            result_parts[2] = static_cast<uint32_t>(exponent);
            *reinterpret_cast<uint64_t*>(result_parts + 4) = high;
            output = result_parts;
        } else {
            right_parts[1] = static_cast<uint32_t>(left_parts[1] != right_parts[1]);
            output = right_parts;
        }
    }
convert_result:
    FUN_001217f8(output);
}
