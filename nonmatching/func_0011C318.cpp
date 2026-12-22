#include "ee_integer_types.hpp"

extern "C" int32_t FUN_0011c240(uint64_t context, uint32_t index);
extern "C" void FUN_0011bef8(int32_t destination, int32_t source, uint32_t bytes);
extern "C" void FUN_0011c2e8(uint64_t context, int32_t value);

extern "C" int32_t FUN_0011c318(uint64_t context, int32_t value_address,
                                  int32_t multiplier, uint32_t carry)
{
    uint8_t* value = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(value_address));
    int32_t length = *reinterpret_cast<int32_t*>(value + 0x10);
    int32_t index;

    for (index = 0; index < length; ++index) {
        uint32_t word = *reinterpret_cast<uint32_t*>(value + 0x14 + index * 4);
        uint32_t low = (word & 0xffffU) * static_cast<uint32_t>(multiplier) + carry;
        uint32_t high = (word >> 16) * static_cast<uint32_t>(multiplier) + (low >> 16);
        carry = high >> 16;
        *reinterpret_cast<uint32_t*>(value + 0x14 + index * 4) =
            (high << 16) | (low & 0xffffU);
    }

    if (carry != 0) {
        int32_t result_address = value_address;
        if (*reinterpret_cast<int32_t*>(value + 8) <= length) {
            uint32_t index_capacity = *reinterpret_cast<uint32_t*>(value + 4) + 1;
            result_address = FUN_0011c240(context, index_capacity);
            FUN_0011bef8(result_address + 0x0c, value_address + 0x0c,
                         static_cast<uint32_t>(length * 4 + 8));
            FUN_0011c2e8(context, value_address);
            value = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(result_address));
        }
        *reinterpret_cast<uint32_t*>(value + 0x14 + length * 4) = carry;
        *reinterpret_cast<int32_t*>(value + 0x10) = length + 1;
        return result_address;
    }
    return value_address;
}
