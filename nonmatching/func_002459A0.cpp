#include "ee_integer_types.hpp"
#include "ee_leaf_types.hpp"

extern "C" uint8_t func_002459A0(uint32_t key)
{
    GameContextState* state = BLEACH_GAME_CONTEXT_00340928;
    if (state == 0)
        return 0;

    uint8_t* const bytes = reinterpret_cast<uint8_t*>(state);
    if ((bytes[0x128] & 1) != 0)
        return 0;

    const uint8_t count = bytes[0x1C0];
    for (uint32_t i = 0; i < count; ++i) {
        uint8_t* const record = bytes + 0x1A0 + i * 8;
        if (*reinterpret_cast<uint32_t*>(record) == key)
            return record[6];
    }
    return 0;
}