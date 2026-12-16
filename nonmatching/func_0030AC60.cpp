#include "ee_integer_types.hpp"

extern "C" bool func_0030AC60(uint8_t* record, uint8_t value_0, uint8_t value_1, uint8_t value_2)
{
    if ((*reinterpret_cast<uint16_t*>(record + 0x14) & 1u) == 0)
    {
        return false;
    }

    record[0x18] = value_0;
    record[0x19] = value_1;
    record[0x1A] = value_2;
    return true;
}