#include "game_leaf_record_2b.hpp"

extern "C" void func_00291940(float duration, uint32_t id, void* destination,
                               uint32_t flags, uint32_t selector);
extern "C" void func_0013F5A0(uint32_t resource);

extern "C" int32_t func_002B41A0(GameLeafRecord2B41A0* record)
{
    const uint16_t previous = record->counter_5C;
    record->counter_5C = static_cast<uint16_t>(previous + 1u);
    if (previous >= 0x12u) {
        record->flags_1E1 = 1;
        func_00291940(70.0f, 0x350,
                      reinterpret_cast<uint8_t*>(record) + 0x30, 0, 0x80);
        func_0013F5A0(0x002B4160u);
    }
    return 0;
}
