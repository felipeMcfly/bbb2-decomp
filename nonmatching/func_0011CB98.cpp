#include "ee_integer_types.hpp"

extern "C" int32_t FUN_0011cb30(int32_t left, int32_t right);
extern "C" int32_t FUN_0011c240(uint64_t context, uint32_t index);

extern "C" int32_t FUN_0011cb98(uint64_t context, int32_t left_address,
                                  int32_t right_address)
{
    int32_t comparison = FUN_0011cb30(left_address, right_address);
    int32_t result_address;
    int32_t minuend_address;
    int32_t subtrahend_address;
    uint8_t* result;
    uint8_t* minuend;
    uint8_t* subtrahend;
    int32_t minuend_length;
    int32_t subtrahend_length;
    int32_t i;
    int32_t carry = 0;

    if (comparison == 0) {
        result_address = FUN_0011c240(context, 0);
        result = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(result_address));
        *reinterpret_cast<int32_t*>(result + 0x10) = 1;
        *reinterpret_cast<uint32_t*>(result + 0x14) = 0;
        return result_address;
    }

    if (comparison < 0) {
        minuend_address = right_address;
        subtrahend_address = left_address;
    } else {
        minuend_address = left_address;
        subtrahend_address = right_address;
    }
    minuend = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(minuend_address));
    subtrahend = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(subtrahend_address));
    minuend_length = *reinterpret_cast<int32_t*>(minuend + 0x10);
    subtrahend_length = *reinterpret_cast<int32_t*>(subtrahend + 0x10);
    result_address = FUN_0011c240(
        context, *reinterpret_cast<uint32_t*>(minuend + 4));
    result = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(result_address));
    *reinterpret_cast<uint32_t*>(result + 0x0c) = comparison < 0 ? 1U : 0U;

    for (i = 0; i < subtrahend_length; ++i) {
        uint32_t left_word = *reinterpret_cast<uint32_t*>(minuend + 0x14 + i * 4);
        uint32_t right_word = *reinterpret_cast<uint32_t*>(subtrahend + 0x14 + i * 4);
        int32_t low = static_cast<int32_t>(left_word & 0xffffU) -
                      static_cast<int32_t>(right_word & 0xffffU) + carry;
        int32_t high = static_cast<int32_t>(left_word >> 16) -
                       static_cast<int32_t>(right_word >> 16) + (low >> 16);
        *reinterpret_cast<uint32_t*>(result + 0x14 + i * 4) =
            (static_cast<uint32_t>(high) << 16) |
            (static_cast<uint32_t>(low) & 0xffffU);
        carry = high >> 16;
    }
    for (; i < minuend_length; ++i) {
        uint32_t word = *reinterpret_cast<uint32_t*>(minuend + 0x14 + i * 4);
        int32_t low = static_cast<int32_t>(word & 0xffffU) + carry;
        int32_t high = static_cast<int32_t>(word >> 16) + (low >> 16);
        *reinterpret_cast<uint32_t*>(result + 0x14 + i * 4) =
            (static_cast<uint32_t>(high) << 16) |
            (static_cast<uint32_t>(low) & 0xffffU);
        carry = high >> 16;
    }

    i = minuend_length;
    while (i > 1 && *reinterpret_cast<uint32_t*>(result + 0x14 + (i - 1) * 4) == 0) {
        --i;
    }
    *reinterpret_cast<int32_t*>(result + 0x10) = i;
    return result_address;
}
