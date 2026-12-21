#include "ee_leaf_types.hpp"
#include "ee_vu0_types.hpp"

extern "C" uint32_t* func_002D78A0(uint32_t*, int16_t, int16_t, int16_t, int16_t,
                                    uint8_t, uint8_t, uint8_t, uint8_t, uint32_t);

extern "C" uint32_t* func_002D78A0(uint32_t* record, int16_t x, int16_t y,
                                    int16_t width, int16_t height, uint8_t color0,
                                    uint8_t color1, uint8_t color2, uint8_t color3,
                                    uint32_t user_value)
{
    uint8_t* bytes = reinterpret_cast<uint8_t*>(record);
    record[0] = 0x8001u;
    record[1] = 0x44000000u;
    record[2] = 0x5D10u;
    record[3] = 0;
    *reinterpret_cast<uint64_t*>(bytes + 0x10) = 0x46u;
    bytes[0x18] = color0;
    bytes[0x19] = color1;
    bytes[0x1A] = color2;
    bytes[0x1B] = color3;
    record[7] = 0x3F800000u;
    *reinterpret_cast<int16_t*>(bytes + 0x20) = static_cast<int16_t>(x - 0x8000);
    *reinterpret_cast<int16_t*>(bytes + 0x22) = static_cast<int16_t>(y - 0x8000);
    record[9] = user_value;
    *reinterpret_cast<int16_t*>(bytes + 0x28) = static_cast<int16_t>(x + width * 16 - 0x8000);
    *reinterpret_cast<int16_t*>(bytes + 0x2A) = static_cast<int16_t>(y + height * 16 - 0x8000);
    record[0xB] = user_value;
    return record + 0xC;
}
