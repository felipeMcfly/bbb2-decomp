#include "ee_integer_types.hpp"

extern "C" volatile int8_t global_00340A70;
extern "C" uint32_t global_00339760[];
extern "C" uint32_t global_003397A0[];
extern "C" uint32_t global_003397E0[];

struct GameLeafPacket311670
{
    uint16_t kind;
    uint8_t reserved;
    uint8_t format;
    uint32_t data_address;
    uint32_t dma_tag;
    uint32_t gif_tag;
};

extern "C" uint32_t* func_00311670(uint32_t* output, const uint8_t* state)
{
    const uint8_t mode = state[0x89];
    if (global_00340A70 == static_cast<int8_t>(mode))
        return output;
    global_00340A70 = static_cast<int8_t>(mode);

    uint32_t data_address;
    uint32_t gif_tag;
    if (mode == 2) {
        data_address = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(global_003397E0));
        gif_tag = 0x1400005C;
    } else if (mode == 1) {
        data_address = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(global_003397A0));
        gif_tag = 0x1400005C;
    } else if (mode == 0) {
        data_address = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(global_00339760));
        gif_tag = 0x1400005E;
    } else {
        return output;
    }

    GameLeafPacket311670* packet =
        reinterpret_cast<GameLeafPacket311670*>(output);
    packet->kind = 4;
    packet->reserved = 0;
    packet->format = 0x30;
    packet->data_address = data_address;
    packet->dma_tag = 0x01000101;
    packet->gif_tag = gif_tag;
    return reinterpret_cast<uint32_t*>(packet + 1);
}
