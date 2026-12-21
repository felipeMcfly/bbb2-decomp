#include "game_leaf_task_record.hpp"

extern "C" uint16_t func_0025A630(GameLeafTaskRecord* object, int32_t amount)
{
    const int32_t limit = object->value_0E2;
    const int32_t step = (amount * limit) / 100;
    if ((object->flags_48F & 0x80u) != 0)
        return static_cast<uint16_t>(object->value_01A);

    const uint16_t flags = *reinterpret_cast<uint16_t*>(
        reinterpret_cast<uint8_t*>(object) + 0x4C);
    if ((flags & 0x0100u) == 0) {
        const int32_t current = object->value_01A;
        object->value_01A = static_cast<int16_t>(
            current + step < limit ? current + step : limit);
    }
    return static_cast<uint16_t>(object->value_01A);
}
