#include "ee_integer_types.hpp"

extern "C" uint64_t func_0013F470(...);
extern "C" uint64_t func_002CE780(...);
extern "C" uint64_t func_0027C1A0(...);
extern "C" uint64_t func_0013F530(...);
extern "C" uint64_t func_001484E0(float, float, float, float, uint32_t);
extern "C" uint64_t func_002CE770(...);
extern "C" uint64_t func_00144DA0(...);

extern "C" uint32_t func_002CEBB0(uint32_t address)
{
    volatile uint8_t* const bytes = reinterpret_cast<volatile uint8_t*>(address);
    volatile uint16_t* const halfwords = reinterpret_cast<volatile uint16_t*>(address);
    const uint64_t context = func_0013F470();
    if (func_002CE780(context) != 0) { func_0013F530(); return 1; }
    if (func_0027C1A0(*reinterpret_cast<volatile uint32_t*>(address + 0x38)) != 0) { func_0013F530(); return 0; }

    uint16_t tick = 0;
    uint8_t state = bytes[0x202];
    if (state == 3) goto phase3;
    if (state == 2) goto phase2;
    if (state == 1) goto phase1;
    if (state != 0) goto finish;

    tick = halfwords[0x200 / 2];
    halfwords[0x200 / 2] = static_cast<uint16_t>(tick + 1);
    if (tick <= 0x59) goto finish;
    halfwords[0x200 / 2] = 0;
    state = ++bytes[0x202];

phase1:
    if (halfwords[0x200 / 2] == 0x4B) bytes[0x203] = static_cast<uint8_t>((bytes[0x203] & 0xFE) | 1);
    tick = halfwords[0x200 / 2];
    halfwords[0x200 / 2] = static_cast<uint16_t>(tick + 1);
    if (tick > 0x59) {
        func_001484E0(1.0f, 1.0f, 1.0f, 0.0f, *reinterpret_cast<volatile uint32_t*>(address + 0x24));
        halfwords[0x200 / 2] = 0;
        state = ++bytes[0x202];
        goto phase2;
    }
    func_001484E0(1.0f, 1.0f, 1.0f,
        1.0f - static_cast<float>(halfwords[0x200 / 2]) / 90.0f, *reinterpret_cast<volatile uint32_t*>(address + 0x24));
    goto finish;

phase2:
    tick = halfwords[0x200 / 2];
    halfwords[0x200 / 2] = static_cast<uint16_t>(tick + 1);
    if (tick > 0x59) {
        halfwords[0x200 / 2] = 0;
        state = ++bytes[0x202];
        goto phase3;
    }
    goto finish;

phase3:
    if (halfwords[0x200 / 2] == 2) bytes[0x203] &= 0xFE;
    tick = halfwords[0x200 / 2];
    halfwords[0x200 / 2] = static_cast<uint16_t>(tick + 1);
    if (tick < 0xF) {
        func_001484E0(1.0f, 1.0f, 1.0f,
            static_cast<float>(halfwords[0x200 / 2]) / 15.0f, *reinterpret_cast<volatile uint32_t*>(address + 0x24));
    } else {
        func_001484E0(1.0f, 1.0f, 1.0f, 1.0f,
            *reinterpret_cast<volatile uint32_t*>(address + 0x24));
        halfwords[0x200 / 2] = 0;
        bytes[0x202] = 0;
    }
finish:
    if ((bytes[0x203] & 1) == 0) func_002CE770(context);
    func_00144DA0(*reinterpret_cast<volatile uint32_t*>(address + 0x24));
    return 0;
}
