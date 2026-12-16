#include "ee_integer_types.hpp"

#define global_00340A0C (*reinterpret_cast<volatile uint32_t*>(0x00340A0Cu))
#define global_00340A10 (*reinterpret_cast<volatile uint32_t*>(0x00340A10u))
#define global_00340A14 (*reinterpret_cast<volatile uint32_t*>(0x00340A14u))

extern "C" uint64_t func_002E6660(...);
extern "C" uint64_t func_0030A400(...);
extern "C" float func_00131960();
extern "C" uint64_t func_0030AA30(...);
extern "C" uint64_t func_002E7ED0(...);
extern "C" uint64_t func_002E7E80(...);
extern "C" uint64_t func_0013F530(...);

extern "C" uint64_t func_002E63D0(uint32_t address)
{
    volatile uint8_t* const bytes = reinterpret_cast<volatile uint8_t*>(address);
    volatile uint16_t* const halfwords = reinterpret_cast<volatile uint16_t*>(address);
    volatile int32_t* const words = reinterpret_cast<volatile int32_t*>(address);
    func_002E6660();
    uint16_t selected = static_cast<uint16_t>(words[0x1B]);
    if ((halfwords[0x32 / 2] & 1) != 0) {
        const int8_t mode = *reinterpret_cast<volatile int8_t*>(address + 0x7A);
        if (mode == 1) {
            func_0030A400(static_cast<uint32_t>(words[0]));
            words[4] &= ~2;
        } else if (mode == 0) {
            func_0030A400(static_cast<uint32_t>(words[0]), 0);
            words[4] &= ~2;
        }
    }
    *reinterpret_cast<volatile uint16_t*>(address + 9 * 4) = selected;
    *reinterpret_cast<volatile uint16_t*>(address + 0x26) = 0;
    if ((halfwords[0x32 / 2] & 1) != 0) {
        const int8_t mode = *reinterpret_cast<volatile int8_t*>(address + 0x7A);
        if (mode == 1) func_0030A400(static_cast<uint32_t>(words[6]), 0x3A);
        else if (mode == 0) func_0030A400(static_cast<uint32_t>(words[6]), 2);
    }
    const int16_t strength = static_cast<int16_t>(words[0x18]);
    *reinterpret_cast<volatile int16_t*>(address + 0x18 * 4) = static_cast<int16_t>(static_cast<int>(static_cast<float>(strength) * 0.8f));
    if (*reinterpret_cast<volatile int16_t*>(address + 0x18 * 4) == 0) {
        words[0x16] = 0;
        words[0x17] = 0;
    } else {
        const float x_random = func_00131960();
        words[0x16] = static_cast<int32_t>(static_cast<float>(*reinterpret_cast<volatile int16_t*>(address + 0x18 * 4)) * (x_random - 0.5f));
        const float y_random = func_00131960();
        words[0x17] = static_cast<int32_t>(static_cast<float>(*reinterpret_cast<volatile int16_t*>(address + 0x18 * 4)) * (y_random - 0.5f));
        const int8_t direction = *reinterpret_cast<volatile int8_t*>(address + 0x7B);
        if (direction == 2) words[0x17] = 0;
        else if (direction == 1) words[0x16] = 0;
    }
    for (int i = 0; i < 3; ++i) {
        volatile int32_t* const item = words + i * 6;
        if (item[0] != 0) func_0030AA30(static_cast<uint32_t>(item[0]), (item[4] & 1) != 0);
    }
    func_002E7ED0(words + 0x12);
    global_00340A0C = static_cast<uint32_t>(static_cast<int32_t>(static_cast<float>(static_cast<int16_t>(*reinterpret_cast<volatile uint16_t*>(address + 0x66))) + static_cast<float>(words[0x16])));
    global_00340A10 = static_cast<uint32_t>(static_cast<int32_t>(static_cast<float>(static_cast<int16_t>(*reinterpret_cast<volatile uint16_t*>(address + 0x68))) + static_cast<float>(words[0x17])));
    if ((*reinterpret_cast<volatile uint16_t*>(address + 0x62) & 2) == 0) {
        global_00340A14 = static_cast<uint32_t>(func_002E7E80(words + 0x12));
    } else global_00340A14 = 0;
    if ((*reinterpret_cast<volatile uint16_t*>(address + 0x62) & 1) != 0) func_0013F530();
    (void)bytes;
    return 0;
}
