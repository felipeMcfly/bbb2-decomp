#include "ee_integer_types.hpp"

struct GameLeafPayload2CCCD0
{
    uint8_t unknown_00_5F[0x60];
    uint32_t values_60[4];
};

extern "C" GameLeafPayload2CCCD0* func_0013F9F0(uint32_t address, uint32_t size, uint32_t type, uint32_t tag, uint32_t flags, uint32_t alignment);

extern "C" void func_002CCCD0(uint32_t value0, uint32_t value1, uint32_t value2, uint32_t value3)
{
    GameLeafPayload2CCCD0* payload = func_0013F9F0(0x002CCC90u, 0x310u, 0x240u, 0x309u, 2u, 6u);
    if (payload != 0) {
        payload->values_60[0] = value0;
        payload->values_60[1] = value1;
        payload->values_60[2] = value2;
        payload->values_60[3] = value3;
    }
}