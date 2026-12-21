#include "ee_integer_types.hpp"

extern "C" uint8_t* func_001A09C0(void);

extern "C" void func_002836F0(uint32_t index)
{
    if (index == 0xFFFFu)
        return;

    if ((index & 0x8000u) == 0 && (index & 0x7FFFu) < 10000u)
    {
        const uint32_t bit = index & 7u;
        uint8_t* const bitmap = func_001A09C0();
        uint8_t* const byte = bitmap + ((index & 0x7FFFu) >> 3);
        *byte = static_cast<uint8_t>(*byte | static_cast<uint8_t>(1u << bit));
    }
}
