#include "ee_vu0_types.hpp"

extern "C" bool func_0030ABF0(uint8_t* object, uint8_t value)
{
    if ((*(uint16_t*)(object + 0x14) & 1) == 0) {
        return false;
    }
    object[0x1B] = value;
    return true;
}