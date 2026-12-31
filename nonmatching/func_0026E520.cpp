#include "ee_integer_types.hpp"

extern "C" int32_t func_0025EE20(void*);
extern "C" uint64_t func_0016F170(...);
extern "C" uint64_t func_00149BF0(...);
extern "C" uint64_t func_0027EC70(...);
extern "C" uint32_t func_00161DF0(uint16_t);
extern "C" void func_00148540(uint32_t, uint32_t);
extern "C" uint64_t func_00124C48(float, float, float, uint32_t);
extern "C" void func_0025EE30(void*, uint32_t);
extern "C" uint64_t func_002456C0(...);
extern "C" uint64_t func_0025C620(...);
extern "C" uint64_t func_0029AD50(...);
extern "C" void func_002D6520(void);

static inline void set_event_flags(volatile uint8_t* bytes)
{
    bytes[0x4BC] = static_cast<uint8_t>((bytes[0x4BC] & 0xFE) | 1);
    bytes[0x4BC] = static_cast<uint8_t>((bytes[0x4BC] & 0xF7) | 8);
}

static inline void emit_pending_event(uint32_t address, volatile uint8_t* bytes,
                                      volatile uint16_t* halfwords, volatile uint32_t* words)
{
    func_0025EE20(reinterpret_cast<void*>(address));
    if (halfwords[6] == 0x1000) {
        const uint32_t object = words[0x294 / 4];
        if (*reinterpret_cast<volatile uint8_t*>(object + 0xA4) == 1) {
            *reinterpret_cast<volatile uint8_t*>(object + 0xA4) = 2;
            const uint32_t task0 = static_cast<uint32_t>(func_0016F170(0x1000, 0));
            const uint32_t task1 = static_cast<uint32_t>(func_0016F170(0x1000, 1));
            const uint32_t payload = static_cast<uint32_t>(func_00149BF0(address + 0x28C, 0, 0x15));
            func_0027EC70(task0, task1, 0xB, 0, payload, 0);
        }
    }
    (void)bytes;
}

extern "C" uint64_t func_0026E520(uint32_t address)
{
    volatile uint8_t* const bytes = reinterpret_cast<volatile uint8_t*>(address);
    volatile uint16_t* const halfwords = reinterpret_cast<volatile uint16_t*>(address);
    volatile uint32_t* const words = reinterpret_cast<volatile uint32_t*>(address);
    int8_t state = *reinterpret_cast<volatile int8_t*>(address + 0x27E);

    if (state == 3) {
        set_event_flags(bytes);
    } else if (state == 2) {
        if ((bytes[0x494] & 0x08) != 0) {
            *reinterpret_cast<volatile int8_t*>(address + 0x27E) = static_cast<int8_t>(state + 1);
            set_event_flags(bytes);
        } else {
            emit_pending_event(address, bytes, halfwords, words);
        }
    } else if (state == 0 || state == 1) {
        if (state == 0) {
            bytes[0x494] &= 0xF7;
            *reinterpret_cast<volatile int8_t*>(address + 0x27E) = 1;
        }
        if ((bytes[0x494] & 0x04) != 0) {
            const uint32_t sound = static_cast<uint32_t>(func_00161DF0(halfwords[6]));
            func_00148540(words[0x290 / 4], sound);
            func_00124C48(0.0f, 0.0f, -1.0f, address + 0x110);
            func_0025EE30(reinterpret_cast<void*>(address), 0x1F);
            uint32_t vector[4];
            func_002456C0(vector);
            func_0025C620(address, vector);
            func_0029AD50(vector);
            bytes[0x4C3] = static_cast<uint8_t>((bytes[0x4C3] & 0xBF) | 0x40);
            if (halfwords[6] == 0x100) {
                if (words[0x498 / 4] != 0) func_002D6520();
            }
            state = *reinterpret_cast<volatile int8_t*>(address + 0x27E);
            *reinterpret_cast<volatile int8_t*>(address + 0x27E) = static_cast<int8_t>(state + 1);
            if ((bytes[0x494] & 0x08) != 0) {
                *reinterpret_cast<volatile int8_t*>(address + 0x27E) += 1;
                set_event_flags(bytes);
            } else {
                emit_pending_event(address, bytes, halfwords, words);
            }
        } else {
            set_event_flags(bytes);
        }
    }
    bytes[0x4BC] = static_cast<uint8_t>((bytes[0x4BC] & 0xFD) | 2);
    bytes[0x4B9] = static_cast<uint8_t>((bytes[0x4B9] & 0xFB) | 4);
    return 0;
}
