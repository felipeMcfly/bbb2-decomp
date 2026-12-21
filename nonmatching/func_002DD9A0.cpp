#include "ee_vu0_types.hpp"

extern "C" uint64_t* func_002DD9A0(uint64_t* output, int16_t x, int16_t y,
                                    uint32_t value, const uint8_t* source)
{
    uint8_t* bytes = reinterpret_cast<uint8_t*>(output);
    const uint32_t* words = reinterpret_cast<const uint32_t*>(source);
    const int32_t x_offset = static_cast<int32_t>(x);
    const int32_t y_offset = static_cast<int32_t>(y);

    output[0] = 0x6400000000008001ULL;
    output[1] = 0x000000000053D310ULL;
    output[2] = 0x0000000000000156ULL;
    bytes[0x18] = source[0x24];
    bytes[0x19] = source[0x25];
    bytes[0x1A] = source[0x26];
    bytes[0x1B] = source[0x27];
    *reinterpret_cast<uint32_t*>(bytes + 0x1C) = 0x3F800000u;
    *reinterpret_cast<int16_t*>(bytes + 0x20) = static_cast<int16_t>(words[2] << 4);
    *reinterpret_cast<int16_t*>(bytes + 0x22) = static_cast<int16_t>(words[3] << 4);
    *reinterpret_cast<int16_t*>(bytes + 0x28) = static_cast<int16_t>(x_offset + 0x8000);
    *reinterpret_cast<int16_t*>(bytes + 0x2A) = static_cast<int16_t>(y_offset + 0x8000);
    *reinterpret_cast<uint32_t*>(bytes + 0x2C) = value;
    *reinterpret_cast<int16_t*>(bytes + 0x30) = static_cast<int16_t>((words[2] + words[4]) << 4);
    *reinterpret_cast<int16_t*>(bytes + 0x32) = static_cast<int16_t>((words[3] + words[5]) << 4);
    *reinterpret_cast<int16_t*>(bytes + 0x38) = static_cast<int16_t>(static_cast<uint32_t>(x_offset) + (words[6] << 4) + 0x8000u);
    *reinterpret_cast<int16_t*>(bytes + 0x3A) = static_cast<int16_t>(static_cast<uint32_t>(y_offset) + (words[7] << 4) + 0x8000u);
    *reinterpret_cast<uint32_t*>(bytes + 0x3C) = value;
    return output + 8;
}