#include "ee_integer_types.hpp"

extern "C" uint8_t global_002D65E0[];
extern "C" void* func_0013F9F0(void*, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

extern "C" void func_002D6670(uint32_t value_80, uint32_t value_84)
{
    uint8_t* const record = static_cast<uint8_t*>(func_0013F9F0(
        global_002D65E0, 0x90, 0x415, 0x30A, 2, 6));
    if (record != 0) {
        *reinterpret_cast<uint32_t*>(record + 0x80) = value_80;
        *reinterpret_cast<uint32_t*>(record + 0x84) = value_84;
    }
}
