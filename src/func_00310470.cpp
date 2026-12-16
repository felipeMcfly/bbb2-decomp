#include "ee_integer_types.hpp"

extern "C" unsigned char global_00339730[];

extern "C" uint8_t* func_00310470(uint8_t* output)
{
    *reinterpret_cast<uint16_t*>(output) = 3;
    output[3] = 0x30;
    output[2] = 0;
    *reinterpret_cast<uint32_t*>(output + 4) =
        reinterpret_cast<uint32_t>(global_00339730);
    *reinterpret_cast<uint32_t*>(output + 8) = 0x01000101u;
    *reinterpret_cast<uint32_t*>(output + 12) = 0x00018000u;
    return output + 16;
}
