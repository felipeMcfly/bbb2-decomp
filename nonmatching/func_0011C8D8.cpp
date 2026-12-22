#include "ee_integer_types.hpp"

extern uint32_t DAT_0033b4e4[];
extern "C" int32_t FUN_0011c318(uint64_t context, int32_t value,
                                  int32_t multiplier, uint32_t carry);
extern "C" int32_t FUN_0011c6c8(uint64_t context, int32_t left, int32_t right);
extern "C" int32_t FUN_0011c690(uint64_t context, uint32_t index);
extern "C" void FUN_0011c2e8(uint64_t context, int32_t value);

extern "C" int32_t FUN_0011c8d8(uint64_t context, int32_t value_address,
                                  uint32_t exponent)
{
    int32_t result_address = value_address;
    uint8_t* context_bytes = reinterpret_cast<uint8_t*>(
        static_cast<uintptr_t>(static_cast<uint32_t>(context)));
    uint32_t* cached = *reinterpret_cast<uint32_t**>(context_bytes + 0x48);

    if ((exponent & 3U) != 0) {
        uint32_t multiplier = DAT_0033b4e4[exponent & 3U];
        result_address = FUN_0011c318(context, result_address,
                                      static_cast<int32_t>(multiplier), 0);
    }
    exponent >>= 2;
    if (exponent == 0) {
        return result_address;
    }

    if (cached == 0) {
        int32_t cached_address = FUN_0011c690(context, 0x271);
        cached = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(cached_address));
        *reinterpret_cast<uint32_t**>(context_bytes + 0x48) = cached;
        *cached = 0;
    }

    while (exponent != 0) {
        if ((exponent & 1U) != 0) {
            int32_t previous_address = result_address;
            result_address = FUN_0011c6c8(context, result_address,
                                          static_cast<int32_t>(
                                              reinterpret_cast<uintptr_t>(cached)));
            FUN_0011c2e8(context, previous_address);
        }
        exponent >>= 1;
        if (exponent != 0) {
            uint32_t* next = reinterpret_cast<uint32_t*>(
                static_cast<uintptr_t>(*cached));
            if (next == 0) {
                int32_t next_address = FUN_0011c6c8(
                    context, static_cast<int32_t>(reinterpret_cast<uintptr_t>(cached)),
                    static_cast<int32_t>(reinterpret_cast<uintptr_t>(cached)));
                next = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(next_address));
                *cached = static_cast<uint32_t>(next_address);
                *next = 0;
            }
            cached = next;
        }
    }
    return result_address;
}
