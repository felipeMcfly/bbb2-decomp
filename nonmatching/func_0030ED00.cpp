#include "game_leaf_wave_slice.hpp"

extern "C" void* func_00149BE0(const void*);

extern "C" uint32_t func_0030ED00(uint8_t* owner, uint8_t* descriptor)
{
    if (descriptor == 0) {
        descriptor = static_cast<uint8_t*>(func_00149BE0(owner));
        if (descriptor == 0)
            return -1;
    }

    const uint16_t count = *reinterpret_cast<uint16_t*>(descriptor + 0x2C);
    uint8_t* entry = descriptor + *reinterpret_cast<uint32_t*>(descriptor + 0x14);
    uint16_t index = 0;
    while (index < count &&
           *reinterpret_cast<uint16_t*>(entry + 0x06) !=
               *reinterpret_cast<uint16_t*>(
                   *reinterpret_cast<uint32_t*>(owner + 0x08) + 0x04)) {
        ++index;
        entry += 8;
    }
    if (index == count)
        return -1;

    GameLeafObject30BA40* state = reinterpret_cast<GameLeafObject30BA40*>(
        *reinterpret_cast<uint32_t*>(owner + 0x08));
    const int16_t current = state->value_9A;
    const uint32_t record_offset = *reinterpret_cast<uint32_t*>(entry);
    uint8_t* record = descriptor + record_offset;
    const uint16_t value = *reinterpret_cast<uint16_t*>(record + 0x06);
    if (static_cast<int32_t>(current) < static_cast<int32_t>(value))
        return *reinterpret_cast<uint16_t*>(record + 0x0A);

    const uint16_t ranges = *reinterpret_cast<uint16_t*>(entry + 0x04);
    uint16_t range_index = 0;
    uint8_t* range = record;
    while (range_index < ranges) {
        const uint16_t low = *reinterpret_cast<uint16_t*>(range + 0x06);
        const uint16_t high = *reinterpret_cast<uint16_t*>(range + 0x08);
        if (static_cast<int32_t>(current) >= static_cast<int32_t>(low) &&
            static_cast<int32_t>(current) <= static_cast<int32_t>(high))
            break;
        ++range_index;
        range += 0x10;
    }
    if (range_index != ranges)
        return *reinterpret_cast<uint16_t*>(range + 0x0A);
    return -1;
}
