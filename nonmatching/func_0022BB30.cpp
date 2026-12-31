#include "ee_integer_types.hpp"

extern "C" uint64_t func_001208E0(...);
extern "C" uint64_t func_00120E60(...);
extern "C" uint32_t func_001537C0(uint32_t, uint32_t);
extern "C" void func_00153870(uint32_t, int32_t);

extern "C" void func_0022BB30(uint32_t* state, uint64_t value, int32_t force, int32_t mode)
{
    bool anyNonzero = false;
    if (mode != 0 || *reinterpret_cast<uint64_t*>(state + 2) != value) {
        *reinterpret_cast<uint64_t*>(state + 2) = value;
        int16_t index = static_cast<int16_t>(state[4]) - 1;
        if (index >= 0) {
            int32_t offset = static_cast<int32_t>(index) * 0xA0;
            do {
                uint32_t divisor = 10;
                if (index == 0) {
                    divisor = 1;
                } else if (index != 1) {
                    int32_t digit = 0;
                    const int32_t preceding = index - 1;
                    if (preceding > 0) {
                        if (preceding > 8 && preceding < 0x7FFF) {
                            do {
                                digit += 8;
                                divisor *= 100000000;
                            } while (digit < index - 9);
                        }
                        while (digit < index - 1) {
                            divisor *= 10;
                            ++digit;
                        }
                    }
                }
                uint64_t quotient = func_001208E0(state[2], divisor);
                uint64_t digit = func_00120E60(quotient, 10);
                uint32_t digitValue = static_cast<uint32_t>(digit);
                uint8_t* cell = reinterpret_cast<uint8_t*>(state[0]) + offset;
                func_001537C0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(cell)), state[5] + digitValue);
                if (digitValue != 0) {
                    anyNonzero = true;
                }
                func_00153870(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(cell)), (force != 0 || index == 0 || anyNonzero) ? 1 : 0);
                --index;
                offset -= 0xA0;
            } while (index >= 0);
        }
    }
}
