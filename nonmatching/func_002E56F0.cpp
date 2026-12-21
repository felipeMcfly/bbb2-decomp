#include "game_leaf_records_2e7.hpp"

extern "C" void func_0013F590(uint32_t);
extern "C" void func_0013F5A0(uint32_t);
extern "C" void func_0013F570(uint32_t);
extern "C" void func_00131B30(uint16_t, uint32_t);
extern "C" void func_00132670(uint32_t, uint32_t, uint32_t);

extern "C" int32_t func_002E56F0(GameLeafObject2E56F0* object)
{
    if (object->resource_9E != 0xFFFFu) {
        uint8_t flags;
        object->timer_A0 = 0x5A;
        func_00131B30(object->resource_9E, 0);
        flags = object->flags_A5;
        object->flags_A5 = (uint8_t)(flags & (uint8_t)~2u);
        func_00132670(0x30, 10, flags);
    }

    func_0013F590(0x002E5E80);
    if (object->resource_9E == 0xFFFFu) {
        object->flags_A4 = (uint8_t)((object->flags_A4 & 0xFDu) | 2u);
        func_0013F5A0(0x002E58F0);
    } else {
        object->flags_A4 &= (uint8_t)~2u;
        func_0013F5A0(0x002E57F0);
    }
    func_0013F570(0x002E57E0);
    return 1;
}
