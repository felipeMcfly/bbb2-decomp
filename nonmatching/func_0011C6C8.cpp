#include "ee_integer_types.hpp"

extern "C" int32_t FUN_0011c240(uint64_t context, uint32_t index);

extern "C" int32_t FUN_0011c6c8(uint64_t context, int32_t left_address,
                                  int32_t right_address)
{
    uint8_t* left = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(left_address));
    uint8_t* right = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(right_address));
    int32_t left_length = *reinterpret_cast<int32_t*>(left + 0x10);
    int32_t right_length = *reinterpret_cast<int32_t*>(right + 0x10);
    int32_t short_length;
    int32_t long_length;
    int32_t short_address;
    int32_t long_address;
    int32_t result_length;
    int32_t result_address;
    uint32_t* result_words;
    uint32_t* short_words;
    uint32_t* long_words;
    int32_t i;

    if (left_length < right_length) {
        short_length = left_length;
        long_length = right_length;
        short_address = left_address;
        long_address = right_address;
        left = right;
    } else {
        short_length = right_length;
        long_length = left_length;
        short_address = right_address;
        long_address = left_address;
    }

    result_length = short_length + long_length;
    {
        uint32_t capacity = static_cast<uint32_t>(*reinterpret_cast<int32_t*>(left + 8));
        uint32_t index = static_cast<uint32_t>(*reinterpret_cast<int32_t*>(left + 4));
        if (capacity < static_cast<uint32_t>(result_length)) {
            ++index;
        }
        result_address = FUN_0011c240(context, index);
    }

    result_words = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(result_address) + 0x14);
    short_words = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(short_address) + 0x14);
    long_words = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(long_address) + 0x14);
    for (i = 0; i < result_length; ++i) {
        result_words[i] = 0;
    }

    for (i = 0; i < short_length; ++i) {
        uint32_t short_word = short_words[i];
        uint32_t low_multiplier = short_word & 0xffffU;
        uint32_t high_multiplier = short_word >> 16;
        uint32_t carry = 0;
        int32_t j;

        if (low_multiplier != 0) {
            for (j = 0; j < long_length; ++j) {
                uint32_t long_word = long_words[j];
                uint32_t result_word = result_words[i + j];
                uint32_t low = (long_word & 0xffffU) * low_multiplier +
                               (result_word & 0xffffU) + carry;
                uint32_t high = (long_word >> 16) * low_multiplier +
                                (result_word >> 16) + (low >> 16);
                result_words[i + j] = (high << 16) | (low & 0xffffU);
                carry = high >> 16;
            }
            result_words[i + long_length] = carry;
        }

        if (high_multiplier != 0) {
            uint32_t current_result = result_words[i];
            uint32_t carry = 0;
            for (j = 0; j < long_length; ++j) {
                uint32_t long_word = long_words[j];
                uint32_t next_word = result_words[i + j + 1];
                uint32_t low = (long_word & 0xffffU) * high_multiplier +
                               (current_result >> 16) + carry;
                result_words[i + j] = (current_result & 0xffffU) |
                                      ((low & 0xffffU) << 16);
                current_result = (long_word >> 16) * high_multiplier +
                                 (next_word & 0xffffU) + (low >> 16);
                carry = current_result >> 16;
            }
            result_words[i + long_length] = current_result;
        }
    }

    for (i = result_length; i > 0 && result_words[i - 1] == 0; --i) {
    }
    *reinterpret_cast<int32_t*>(static_cast<uintptr_t>(result_address) + 0x10) = i;
    return result_address;
}
