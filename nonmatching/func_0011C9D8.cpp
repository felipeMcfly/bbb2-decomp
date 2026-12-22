#include "ee_integer_types.hpp"

extern "C" int32_t FUN_0011c240(uint64_t context, uint32_t index);
extern "C" void FUN_0011c2e8(uint64_t context, int32_t value);

extern "C" int32_t FUN_0011c9d8(uint64_t context, int32_t value_address,
                                  uint32_t shift)
{
    uint8_t* value = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(value_address));
    int32_t whole_words = static_cast<int32_t>(shift >> 5);
    int32_t old_length = *reinterpret_cast<int32_t*>(value + 0x10);
    int32_t result_length = whole_words + old_length;
    int32_t needed = result_length + 1;
    int32_t index = *reinterpret_cast<int32_t*>(value + 4);
    int32_t capacity = *reinterpret_cast<int32_t*>(value + 8);
    int32_t result_address;
    uint32_t* result_words;
    uint32_t* source_words;
    uint32_t bit_shift;
    int32_t i;

    while (capacity < needed) {
        capacity <<= 1;
        ++index;
    }
    result_address = FUN_0011c240(context, static_cast<uint32_t>(index));
    result_words = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(result_address) + 0x14);
    source_words = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(value_address) + 0x14);
    for (i = 0; i < whole_words; ++i) {
        result_words[i] = 0;
    }

    bit_shift = shift & 31U;
    if (bit_shift == 0) {
        for (i = 0; i < old_length; ++i) {
            result_words[whole_words + i] = source_words[i];
        }
    } else {
        uint32_t carry = 0;
        for (i = 0; i < old_length; ++i) {
            uint32_t word = source_words[i];
            result_words[whole_words + i] = (word << bit_shift) | carry;
            carry = word >> (32U - bit_shift);
        }
        result_words[whole_words + old_length] = carry;
        if (carry != 0) {
            ++result_length;
        }
    }
    *reinterpret_cast<int32_t*>(static_cast<uintptr_t>(result_address) + 0x10) =
        result_length;
    FUN_0011c2e8(context, value_address);
    return result_address;
}
