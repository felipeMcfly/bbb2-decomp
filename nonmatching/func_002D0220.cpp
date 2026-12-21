#include "ee_integer_types.hpp"

extern "C" uint8_t global_002D00F0[];
extern "C" void* func_0013F9F0(void*, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

extern "C" void func_002D0220(uint8_t value_0E, uint16_t value_0C)
{
    uint8_t* const record = static_cast<uint8_t*>(func_0013F9F0(
        global_002D00F0, 0x10, 0x410, 0x30C, 2, 6));
    if (record != 0) {
        *reinterpret_cast<uint16_t*>(record + 0x0C) = value_0C;
        record[0x0E] = value_0E;
    }
}
