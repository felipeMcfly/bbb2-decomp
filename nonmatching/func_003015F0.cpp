#include "ee_integer_types.hpp"

extern "C" void func_003084B0(uint32_t value, uint32_t resource);
extern "C" void func_00305AD0(uint32_t value_2C, uint32_t value_30);

extern "C" void func_003015F0(void* records)
{
    uint8_t* record = static_cast<uint8_t*>(records);
    int32_t index = 0;

    do {
        uint32_t enabled = *reinterpret_cast<uint32_t*>(record + 4);
        if (enabled != 0) {
            uint32_t value = *reinterpret_cast<uint32_t*>(record + 8);
            func_003084B0(value, enabled);
        }
        ++index;
        record += 8;
    } while (index < 5);

    record = static_cast<uint8_t*>(records) + 0x2C;
    index = 0;
    do {
        uint32_t enabled = *reinterpret_cast<uint32_t*>(record);
        if (enabled != 0) {
            uint32_t value = *reinterpret_cast<uint32_t*>(record + 4);
            func_00305AD0(enabled, value);
        }
        ++index;
        record += 8;
    } while (index < 2);
}
