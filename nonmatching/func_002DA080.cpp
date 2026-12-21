#include "ee_integer_types.hpp"
#include "game_leaf_layouts_2d.hpp"

extern "C" void func_002DA080(GameRecordDA0E0* record, int32_t value,
                                float target)
{
    uint8_t* bytes = reinterpret_cast<uint8_t*>(record);
    if (value == 0)
    {
        *reinterpret_cast<float*>(bytes + 0x94) = target;
    }
    else
    {
        float divisor;
        if (value < 0)
        {
            const uint32_t magnitude =
                (static_cast<uint32_t>(value) >> 1) |
                (static_cast<uint32_t>(value) & 1u);
            divisor = static_cast<float>(magnitude);
            divisor = divisor + divisor;
        }
        else
        {
            divisor = static_cast<float>(value);
        }
        *reinterpret_cast<float*>(bytes + 0x98) =
            (target - *reinterpret_cast<float*>(bytes + 0x94)) / divisor;
        record->value_BE = static_cast<uint16_t>(value);
    }
}
