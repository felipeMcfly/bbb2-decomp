#include "game_record_40978.hpp"

extern "C" uint8_t* func_002C6D20(void);

extern "C" uint8_t func_0024C010(void)
{
    if (global_00340978 == 0u) {
        return 0;
    }

    uint8_t* const record = func_002C6D20();
    const uint32_t flags = *reinterpret_cast<const uint32_t*>(record);
    if ((flags & 0x04000000u) != 0u) {
        return record[0x23];
    }
    if ((flags & 0x08000000u) != 0u) {
        return record[0x24];
    }
    if ((flags & 0x10000000u) != 0u) {
        return record[0x26];
    }
    if ((flags & 0x40000000u) != 0u) {
        return record[0x25];
    }
    return 0;
}