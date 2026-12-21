#include "ee_integer_types.hpp"
#include "game_record_40978.hpp"

extern "C" uint32_t func_00249D90(int32_t object, uint32_t index);

extern "C" uint32_t func_00249D90(int32_t object, uint32_t index)
{
    uint32_t base = global_00340978;
    GameRecord40978* state;
    uint32_t slot;
    uint8_t* record;
    uint32_t* first;
    uint32_t* second;
    uint8_t* flags;

    if (base == 0)
        return 0;
    state = reinterpret_cast<GameRecord40978*>(base);
    index &= 0xFFFFu;
    if (index >= 4)
        return 0;

    slot = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(state)) + index * 8;
    record = reinterpret_cast<uint8_t*>(slot);
    first = reinterpret_cast<uint32_t*>(record + 0x3EC);
    second = reinterpret_cast<uint32_t*>(record + 0x3F0);
    flags = reinterpret_cast<uint8_t*>(base + index * 2 + 0x40C);

    if (*first == 0) {
        *first = static_cast<uint32_t>(object);
        flags[0] = 1;
        return 2;
    }
    if (*first == static_cast<uint32_t>(object)) {
        flags[0] = 1;
        return 1;
    }
    if (*second == 0) {
        *second = static_cast<uint32_t>(object);
        flags[1] = 1;
        return 4;
    }
    if (*second == static_cast<uint32_t>(object)) {
        flags[1] = 1;
        return 3;
    }
    return 0;
}
