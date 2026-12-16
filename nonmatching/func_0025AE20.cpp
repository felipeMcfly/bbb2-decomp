#include "ee_integer_types.hpp"
#include "game_record_3057.hpp"

extern "C" int16_t func_0025AE20(GameRecord3057* object, int32_t delta)
{
    const int16_t current = object->value_18;
    const int16_t limit = *reinterpret_cast<const int16_t*>(
        reinterpret_cast<const uint8_t*>(object) + 0xE0);
    const int32_t candidate = static_cast<int32_t>(current) + delta;
    if (candidate > limit) {
        object->value_18 = limit;
    } else {
        object->value_18 = static_cast<int16_t>(
            current + static_cast<int16_t>(delta));
    }
    return object->value_18;
}
