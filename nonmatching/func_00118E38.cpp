#include "ee_integer_types.hpp"

extern "C" int32_t FUN_0011cb30(int32_t left, int32_t right);

extern "C" int32_t FUN_00118e38(int32_t dividend_address, int32_t divisor_address)
{
    uint8_t* dividend = reinterpret_cast<uint8_t*>(
        static_cast<uintptr_t>(dividend_address));
    uint8_t* divisor = reinterpret_cast<uint8_t*>(
        static_cast<uintptr_t>(divisor_address));
    int32_t divisor_length = *reinterpret_cast<int32_t*>(divisor + 0x10);
    int32_t dividend_length = *reinterpret_cast<int32_t*>(dividend + 0x10);
    int32_t quotient = 0;

    if (divisor_length <= dividend_length) {
        int32_t top_index = divisor_length - 1;
        uint32_t* divisor_words = reinterpret_cast<uint32_t*>(divisor + 0x14);
        uint32_t* dividend_words = reinterpret_cast<uint32_t*>(dividend + 0x14);
        uint32_t top_divisor = divisor_words[top_index];
        uint32_t top_dividend = dividend_words[top_index];
        uint32_t denominator = top_divisor + 1U;

        quotient = static_cast<int32_t>(top_dividend / denominator);
        if (quotient != 0) {
            uint32_t product_carry = 0;
            int32_t difference_carry = 0;
            int32_t i;
            for (i = 0; i <= top_index; ++i) {
                uint32_t divisor_word = divisor_words[i];
                uint32_t dividend_word = dividend_words[i];
                uint32_t low_product = (divisor_word & 0xffffU) *
                                       static_cast<uint32_t>(quotient) +
                                       product_carry;
                uint32_t high_product = (divisor_word >> 16) *
                                        static_cast<uint32_t>(quotient) +
                                        (low_product >> 16);
                int32_t low_difference = static_cast<int32_t>(dividend_word & 0xffffU) -
                                         static_cast<int32_t>(low_product & 0xffffU) +
                                         difference_carry;
                int32_t high_difference = static_cast<int32_t>(dividend_word >> 16) -
                                          static_cast<int32_t>(high_product & 0xffffU) +
                                          (low_difference >> 16);
                dividend_words[i] = (static_cast<uint32_t>(high_difference) << 16) |
                                    (static_cast<uint32_t>(low_difference) & 0xffffU);
                product_carry = high_product >> 16;
                difference_carry = high_difference >> 16;
            }

            if (top_dividend == 0) {
                while (top_index > 0 && dividend_words[top_index] == 0) {
                    --top_index;
                }
                if (dividend_words[top_index] == 0) {
                    --top_index;
                }
                *reinterpret_cast<int32_t*>(dividend + 0x10) = top_index + 1;
            }
        }

        if (FUN_0011cb30(dividend_address, divisor_address) >= 0) {
            ++quotient;
            {
                int32_t carry = 0;
                int32_t i;
                for (i = 0; i <= top_index; ++i) {
                    uint32_t dividend_word = dividend_words[i];
                    uint32_t divisor_word = divisor_words[i];
                    int32_t low = static_cast<int32_t>(dividend_word & 0xffffU) -
                                  static_cast<int32_t>(divisor_word & 0xffffU) + carry;
                    int32_t high = static_cast<int32_t>(dividend_word >> 16) -
                                   static_cast<int32_t>(divisor_word >> 16) +
                                   (low >> 16);
                    dividend_words[i] = (static_cast<uint32_t>(high) << 16) |
                                        (static_cast<uint32_t>(low) & 0xffffU);
                    carry = high;
                }
            }
            if (dividend_words[top_index] == 0) {
                while (top_index > 0 && dividend_words[top_index] == 0) {
                    --top_index;
                }
                if (dividend_words[top_index] == 0) {
                    --top_index;
                }
                *reinterpret_cast<int32_t*>(dividend + 0x10) = top_index + 1;
            }
        }
    }
    return quotient;
}
