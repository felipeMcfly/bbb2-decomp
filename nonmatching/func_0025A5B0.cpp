#include "game_leaf_task_record.hpp"

extern "C" void func_0025A5B0(GameLeafTaskRecord* object)
{
    const uint16_t flags_04C = *reinterpret_cast<uint16_t*>(
        reinterpret_cast<uint8_t*>(object) + 0x4C);
    if ((object->flags_48F & 0x20u) == 0 && (flags_04C & 0x0100u) == 0) {
        const int32_t sum = static_cast<int32_t>(object->value_01A) +
                            static_cast<int32_t>(object->value_0E2);
        if (sum < object->value_0E2)
            object->value_01A = static_cast<int16_t>(sum);
        else
            object->value_01A = object->value_0E2;
    }
    object->flags_492 = static_cast<uint8_t>((object->flags_492 & 0x7Fu) | 0x80u);
}
