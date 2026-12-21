#include "ee_integer_types.hpp"

struct GameLeafPayload2BAF80
{
    uint32_t values[4];
};

extern "C" GameLeafPayload2BAF80* func_0013F9F0(uint32_t address, uint32_t size, uint32_t type, uint32_t tag, uint32_t flags, uint32_t alignment);

extern "C" void func_002BAF80(uint32_t value0, uint32_t value1, uint32_t value2, uint32_t value3)
{
    GameLeafPayload2BAF80* payload = func_0013F9F0(0x002BAF50u, 0x1A0u, 0x240u, 0x309u, 2u, 6u);
    if (payload != 0) {
        payload->values[0] = value0;
        payload->values[1] = value1;
        payload->values[2] = value2;
        payload->values[3] = value3;
    }
}