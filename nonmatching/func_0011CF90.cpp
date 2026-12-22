#include "ee_integer_types.hpp"

extern "C" {
int32_t FUN_0011c240(uint64_t, uint32_t);
uint32_t FUN_0011c5d0(uint32_t*);
int32_t FUN_0011c550(uint32_t);
}

extern "C" uint64_t FUN_0011cf90(uint64_t param_1, int64_t param_2,
                                  int32_t* param_3, int32_t* param_4)
{
    int32_t object = FUN_0011c240(param_1, 1);
    uint64_t magnitude = (static_cast<uint64_t>(param_2) >> 32) & 0x7fffffffULL;
    uint32_t high = static_cast<uint32_t>(magnitude) & 0xfffff;
    uint32_t exponent = static_cast<uint32_t>(magnitude >> 20);
    uint32_t* significand = reinterpret_cast<uint32_t*>(
        static_cast<uintptr_t>(static_cast<uint32_t>(object + 0x14)));
    uint32_t words;
    int32_t word_count;
    int32_t scale;

    if (exponent != 0) {
        high |= 0x100000;
    }

    if (static_cast<uint32_t>(param_2) == 0) {
        uint32_t value = high;
        uint32_t shift = FUN_0011c5d0(&value);
        words = shift + 0x20;
        *significand = value;
        word_count = 1;
        *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(
            static_cast<uint32_t>(object + 0x10))) = 1;
    } else {
        uint32_t low = static_cast<uint32_t>(param_2);
        uint32_t shift = FUN_0011c5d0(&low);
        words = shift;
        if (shift == 0) {
            *significand = low;
        } else {
            *significand = low | (high << ((0U - shift) & 0x1f));
            high >>= shift & 0x1f;
        }
        word_count = high == 0 ? 1 : 2;
        *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(
            static_cast<uint32_t>(object + 0x18))) = high;
        *reinterpret_cast<int32_t*>(static_cast<uintptr_t>(
            static_cast<uint32_t>(object + 0x10))) = word_count;
    }

    if (exponent == 0) {
        *param_3 = static_cast<int32_t>(words) - 0x432;
        int32_t top_bits = FUN_0011c550(significand[word_count - 1]);
        scale = word_count * 0x20 - top_bits;
    } else {
        scale = 0x35 - static_cast<int32_t>(words);
        *param_3 = static_cast<int32_t>(exponent) +
                   static_cast<int32_t>(words) - 0x433;
    }
    *param_4 = scale;
    return static_cast<uint32_t>(object);
}
