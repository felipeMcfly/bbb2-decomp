#include "ee_integer_types.hpp"

extern "C" int16_t* func_0024C610();

extern "C" void func_002C64E0(int32_t index)
{
    int16_t* base = func_0024C610();
    if (base != 0 && index >= 0 && index < 4)
    {
        int16_t* record = reinterpret_cast<int16_t*>(
            reinterpret_cast<uint8_t*>(base) + index * 2);
        record[0x54 / 2] = static_cast<int16_t>(-record[0x54 / 2]);
        record[0x5C / 2] = static_cast<int16_t>(-record[0x5C / 2]);
        record[0x44 / 2] = static_cast<int16_t>(-record[0x44 / 2]);
        record[0x4C / 2] = static_cast<int16_t>(-record[0x4C / 2]);
    }
}