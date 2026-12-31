#include "ee_integer_types.hpp"

extern "C" int32_t func_001514C0(int32_t, int32_t, int32_t);
extern "C" int32_t func_00152DC0(uint32_t);
extern "C" uint64_t func_00238570(...);

extern "C" uint64_t func_00217850(uint32_t address)
{
    volatile uint8_t* const bytes = reinterpret_cast<volatile uint8_t*>(address);
    volatile uint16_t* const halfwords = reinterpret_cast<volatile uint16_t*>(address);
    volatile uint32_t* const words = reinterpret_cast<volatile uint32_t*>(address);
    uint64_t result = 0xFFFFFFFFu;
    words[0x4594 / 4] = 0;
    uint32_t option = 2;
    uint64_t loaded = func_001514C0(4, 2, 0);
    if (loaded == 0) {
        loaded = func_001514C0(5, 2, 0);
        if (loaded == 0) {
            loaded = func_001514C0(6, 2, 0);
            if (loaded == 0) {
                loaded = func_001514C0(7, 2, 0);
                if (loaded != 0) {
                    option = 3;
                    words[0x4590 / 4] = 3;
                    words[0x45C0 / 4] = 0xC00;
                    const int32_t index = static_cast<int32_t>(words[0x4588 / 4]);
                    const int32_t table = static_cast<int32_t>(words[0x458C / 4]);
                    if (index == 0x27 || *reinterpret_cast<volatile int16_t*>(address + 0x3E8A + table * 0x50 + index * 2) == -1) {
                        result = 0;
                    } else {
                        const uint32_t value = words[0xC / 4 + table * 0xA0 / 4 + index];
                        result = func_00152DC0(value) == 1 ? 1 : 0;
                    }
                }
            } else {
                words[0x4590 / 4] = 2;
                words[0x45C0 / 4] = 0x400;
                const int32_t index = static_cast<int32_t>(words[0x4588 / 4]);
                option = 3;
                if (index == 0 || *reinterpret_cast<volatile int16_t*>(address + 0x3E86 + static_cast<int32_t>(words[0x458C / 4]) * 0x50 + index * 2) == -1) {
                    result = 0;
                } else {
                    const uint32_t value = words[1 + static_cast<int32_t>(words[0x458C / 4]) * 0xA0 / 4 + index];
                    result = func_00152DC0(value) == 1 ? 1 : 0;
                }
            }
        } else {
            const int32_t table = static_cast<int32_t>(words[0x458C / 4]);
            words[0x4590 / 4] = 1;
            words[0x45C0 / 4] = 0;
            option = 3;
            if (table == 0x13 || *reinterpret_cast<volatile int16_t*>(address + 0x3ED8 + table * 0x50 + static_cast<int32_t>(words[0x4588 / 4]) * 2) == -1) {
                result = 0;
            } else {
                const uint32_t value = words[0xA8 / 4 + table * 0xA0 / 4 + words[0x4588 / 4]];
                result = func_00152DC0(value) == 1 ? 1 : 0;
                if (result == 1) goto loaded_case;
                result = 0;
            }
        }
    } else {
        words[0x4590 / 4] = 0;
        words[0x45C0 / 4] = 0x800;
        const int32_t table = static_cast<int32_t>(words[0x458C / 4]);
        option = 3;
        if (table == 0 || *reinterpret_cast<volatile int16_t*>(address + 0x3E38 + table * 0x50 + static_cast<int32_t>(words[0x4588 / 4]) * 2) == -1) {
            result = 0;
        } else {
            const uint32_t value = words[-0x98 / 4 + table * 0xA0 / 4 + words[0x4588 / 4]];
            result = func_00152DC0(value) == 1 ? 1 : 0;
            if (result != 1) result = 0;
        }
    }
loaded_case:
    func_00238570(words[0x45A0 / 4], option);
    words[0x45D0 / 4] = option;
    (void)bytes;
    (void)halfwords;
    return result;
}
