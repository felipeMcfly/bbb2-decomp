#include "ee_integer_types.hpp"

extern "C" uint64_t func_001319B0(...);
extern "C" uint64_t func_00124C48(float, float, float, uint32_t);
extern "C" void func_00123FF0(float, void*, const void*);
extern "C" uint64_t func_00123F20(...);

extern "C" void func_002DC0A0(uint32_t, uint32_t, uint32_t state_address)
{
    volatile uint8_t* const bytes = reinterpret_cast<volatile uint8_t*>(state_address);
    volatile uint16_t* const halfwords = reinterpret_cast<volatile uint16_t*>(state_address);
    volatile uint32_t* const words = reinterpret_cast<volatile uint32_t*>(state_address);
    const uint64_t random = func_001319B0();
    if ((random & 7) == 0) {
        int slot = 0;
        while (slot < 0x32 && halfwords[slot * 0x30 / 2 + 0x20 / 2] != 0) ++slot;
        if (slot < 0x32) {
            const uint32_t item = state_address + slot * 0x30;
            *reinterpret_cast<volatile uint16_t*>(item + 0x20) = bytes[0x97E];
            func_00124C48(*reinterpret_cast<volatile float*>(state_address + 0x960),
                          *reinterpret_cast<volatile float*>(state_address + 0x964),
                          *reinterpret_cast<volatile float*>(state_address + 0x968), item);
            func_00124C48(0.0f, 0.0f, 0.0f, item + 0x10);
        }
    }
    uint8_t sample = static_cast<uint8_t>(func_001319B0());
    *reinterpret_cast<volatile float*>(state_address + 0x990) =
        *reinterpret_cast<volatile float*>(state_address + 0x970) * ((static_cast<float>(sample) - 127.5f) / 127.5f) +
        *reinterpret_cast<volatile float*>(state_address + 0x990);
    sample = static_cast<uint8_t>(func_001319B0());
    *reinterpret_cast<volatile float*>(state_address + 0x994) =
        *reinterpret_cast<volatile float*>(state_address + 0x970) * ((static_cast<float>(sample) - 127.5f) / 127.5f) +
        *reinterpret_cast<volatile float*>(state_address + 0x994);
    sample = static_cast<uint8_t>(func_001319B0());
    *reinterpret_cast<volatile float*>(state_address + 0x998) =
        *reinterpret_cast<volatile float*>(state_address + 0x970) * ((static_cast<float>(sample) - 127.5f) / 127.5f) +
        *reinterpret_cast<volatile float*>(state_address + 0x998);
    const float scale = *reinterpret_cast<volatile float*>(state_address + 0x974) + 1.0f;
    func_00123FF0(scale, reinterpret_cast<void*>(static_cast<uintptr_t>(state_address + 0x990)), reinterpret_cast<const void*>(static_cast<uintptr_t>(state_address + 0x990)));
    for (int i = 0; i < 0x32; ++i) {
        const uint32_t item = state_address + i * 0x30;
        volatile uint16_t* const item_halfwords = reinterpret_cast<volatile uint16_t*>(item);
        if (item_halfwords[0x20 / 2] != 0) {
            --item_halfwords[0x20 / 2];
            func_00123F20(item, item, item + 0x10);
            func_00123F20(item, item, state_address + 0x990);
            *reinterpret_cast<volatile float*>(item + 0x14) += *reinterpret_cast<volatile float*>(state_address + 0x96C);
            sample = static_cast<uint8_t>(func_001319B0());
            *reinterpret_cast<volatile float*>(item + 0x10) +=
                *reinterpret_cast<volatile float*>(state_address + 0x970) * ((static_cast<float>(sample) - 127.5f) / 127.5f);
            sample = static_cast<uint8_t>(func_001319B0());
            *reinterpret_cast<volatile float*>(item + 0x14) +=
                *reinterpret_cast<volatile float*>(state_address + 0x970) * ((static_cast<float>(sample) - 127.5f) / 127.5f);
            sample = static_cast<uint8_t>(func_001319B0());
            *reinterpret_cast<volatile float*>(item + 0x18) +=
                *reinterpret_cast<volatile float*>(state_address + 0x970) * ((static_cast<float>(sample) - 127.5f) / 127.5f);
            func_00123FF0(scale, reinterpret_cast<void*>(static_cast<uintptr_t>(item + 0x10)), reinterpret_cast<const void*>(static_cast<uintptr_t>(item + 0x10)));
        }
    }
    (void)bytes;
}
