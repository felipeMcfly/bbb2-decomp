#include "game_leaf_records_2e7.hpp"

extern "C" void func_002E5310(GameLeafObject2E5310* object, int32_t mode)
{
    uint8_t flags = object->flags_A4;

    if (mode == 3) {
        object->flags_A4 = static_cast<uint8_t>((flags & 0xBFu) | 0x40u);
    } else if (mode == 2) {
        object->flags_A4 = static_cast<uint8_t>(flags & 0xBFu);
    } else if (mode == 1) {
        object->flags_A4 = static_cast<uint8_t>((flags & 0xDFu) | 0x20u);
    } else if (mode == 0) {
        object->flags_A4 = static_cast<uint8_t>(flags & 0xDFu);
    }
}
