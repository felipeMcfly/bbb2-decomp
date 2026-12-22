#include "ee_integer_types.hpp"

extern "C" int32_t FUN_0011cb30(int32_t left_address, int32_t right_address)
{
    uint8_t* left = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(left_address));
    uint8_t* right = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(right_address));
    int32_t left_length = *reinterpret_cast<int32_t*>(left + 0x10);
    int32_t right_length = *reinterpret_cast<int32_t*>(right + 0x10);
    int32_t result = left_length - right_length;
    int32_t index;

    if (result != 0) {
        return result;
    }
    for (index = left_length - 1; index >= 0; --index) {
        uint32_t left_word = *reinterpret_cast<uint32_t*>(left + 0x14 + index * 4);
        uint32_t right_word = *reinterpret_cast<uint32_t*>(right + 0x14 + index * 4);
        if (left_word != right_word) {
            return left_word < right_word ? -1 : 1;
        }
    }
    return 0;
}
