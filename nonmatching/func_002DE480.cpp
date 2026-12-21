#include "ee_integer_types.hpp"

extern "C" void* func_00137D70(uint32_t address);

extern "C" uint16_t func_002DE480(uint32_t key, int32_t index)
{
    uint8_t* table;
    int16_t count;
    int16_t row;

    if (index >= 0x25) {
        return 0;
    }
    table = static_cast<uint8_t*>(func_00137D70(0x05E90000u));
    count = *reinterpret_cast<int16_t*>(table);
    if (count <= 0) {
        return 0;
    }
    for (row = 0; row < count; ++row) {
        uint16_t* values = reinterpret_cast<uint16_t*>(table + 0x10 + row * 0x4C);
        if (key == values[0]) {
            return values[index + 1];
        }
    }
    return 0;
}
