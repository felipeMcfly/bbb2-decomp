#include "ee_integer_types.hpp"
#include "ee_vu0_types.hpp"

extern "C" uint8_t global_003396C0[];

extern "C" uint8_t* func_003104B0(float x, float y, float z, float w,
                                    uint8_t* output, const uint32_t* values)
{
    output[0] = 7;
    output[1] = 0;
    output[2] = 0;
    output[3] = 0x10;
    *reinterpret_cast<uint32_t*>(output + 4) = 0;
    *reinterpret_cast<uint32_t*>(output + 8) = 0x00100101;
    *reinterpret_cast<uint32_t*>(output + 12) = 0x6E018000;
    *reinterpret_cast<uint16_t*>(output + 0x14) = 0x8001;
    output[0x16] = 4;
    output[0x17] = 0x6C;
    for (uint32_t i = 0; i < 8; ++i) {
        *reinterpret_cast<uint32_t*>(output + 0x18 + i * 8) = values[i * 2];
        *reinterpret_cast<uint32_t*>(output + 0x1C + i * 8) = values[i * 2 + 1];
    }
    uint8_t* command = output + 0x58;
    *reinterpret_cast<uint16_t*>(command) = 0x2E;
    command[2] = 0;
    command[3] = 0x14;
    *reinterpret_cast<uint16_t*>(command + 4) = 0x8000;
    command[6] = 1;
    command[7] = 0x6C;
    *reinterpret_cast<float*>(command + 8) = x;
    *reinterpret_cast<float*>(command + 12) = y;
    *reinterpret_cast<float*>(command + 16) = z;
    *reinterpret_cast<float*>(command + 20) = w;
    uint8_t* next = command + 0x18;
    while ((reinterpret_cast<uintptr_t>(next) & 0xF) != 0) {
        *reinterpret_cast<uint16_t*>(next) = 0;
        next[2] = 0;
        next[3] = 0;
        next += 4;
    }
    *reinterpret_cast<uint16_t*>(output) = static_cast<uint16_t>(((next - output) >> 4) - 1);
    *reinterpret_cast<uint16_t*>(next) = 7;
    next[2] = 0;
    next[3] = 0x30;
    *reinterpret_cast<uint32_t*>(next + 4) = reinterpret_cast<uintptr_t>(global_003396C0);
    *reinterpret_cast<uint32_t*>(next + 8) = 0x00100101;
    *reinterpret_cast<uint32_t*>(next + 12) = 0x00018000;
    return next + 0x10;
}
