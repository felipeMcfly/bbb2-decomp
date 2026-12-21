#include "game_leaf_records_2e7.hpp"

extern "C" void func_002E7ED0(GameLeafRecord2E7EC0* record)
{
    const uint16_t remaining = record->value_02;
    if (remaining == 0) {
        record->unknown_00_01[0] = record->unknown_00_01[1];
    } else {
        const int32_t difference =
            static_cast<int32_t>(record->unknown_00_01[1]) -
            static_cast<int32_t>(record->unknown_00_01[0]);
        const float increment = static_cast<float>(difference) /
                                static_cast<float>(remaining);
        const float next = static_cast<float>(record->unknown_00_01[0]) + increment;
        const int32_t truncated = static_cast<int32_t>(
            next < 2147483648.0f ? next : next - 2147483648.0f);
        record->unknown_00_01[0] = static_cast<uint8_t>(truncated);
        record->value_02 = static_cast<uint16_t>(remaining - 1);
    }
}
