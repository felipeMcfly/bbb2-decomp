#include "ee_integer_types.hpp"

extern "C" uint8_t global_00237FE0[];
extern "C" uint8_t* func_0013F9F0(uint8_t*, uint32_t, uint32_t, uint32_t,
                                    uint32_t, uint32_t);

extern "C" void func_002381B0(const uint32_t* source, uint32_t value_E0,
                              uint32_t value_E4, uint32_t value_E8,
                              uint32_t value_EC, uint32_t value_180,
                              uint32_t value_184)
{
    uint8_t* const object = func_0013F9F0(global_00237FE0, 0x3C0, 0x240,
                                          0x309, 2, 6);
    if (object == 0)
        return;

    uint32_t* const copied_values = reinterpret_cast<uint32_t*>(object + 0x20);
    for (uint32_t i = 0; i < 16; ++i)
        copied_values[i] = source[i];

    *reinterpret_cast<uint32_t*>(object + 0xE0) = value_E0;
    *reinterpret_cast<uint32_t*>(object + 0xE4) = value_E4;
    *reinterpret_cast<uint32_t*>(object + 0xE8) = value_E8;
    *reinterpret_cast<uint32_t*>(object + 0xEC) = value_EC;
    *reinterpret_cast<uint32_t*>(object + 0x180) = value_180;
    *reinterpret_cast<uint32_t*>(object + 0x184) = value_184;

    if (value_184 == 0) {
        *reinterpret_cast<uint32_t*>(object + 0x310) = value_180;
        *reinterpret_cast<uint32_t*>(object + 0xF0) = 0;
    } else {
        *reinterpret_cast<uint32_t*>(object + 0x310) =
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(object + 0x190));
        *reinterpret_cast<uint32_t*>(object + 0xF0) = 1;
    }
}
