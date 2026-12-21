#include "game_task_layouts.hpp"

extern "C" int32_t func_00256910(uint32_t resource, int32_t key, uint16_t selector);

extern "C" int32_t func_0025E330(GameLeafObject25E330* object)
{
    int32_t first = func_00256910(object->resource_2DC, 0x50b, object->value_27A);
    int32_t second = func_00256910(object->resource_2DC, 0x50e, object->value_27A);
    if (second != 0) first = second;
    if (first == 0) return 0;

    if (second == 0) {
        int32_t lower = func_00256910(object->resource_2DC, 0x50a, object->value_27A);
        int32_t upper = func_00256910(object->resource_2DC, 0x50c, object->value_27A);
        uint16_t value = object->value_46E;
        if ((upper == 0 || ((object->flags_488 & 2) != 0)) &&
            lower <= static_cast<int32_t>(value) && static_cast<int32_t>(value) <= first) return 1;
        return 0;
    }

    if ((object->flags_488 & 8) == 0) return 0;
    int32_t lower = func_00256910(object->resource_2DC, 0x50d, object->value_27A);
    int32_t upper = func_00256910(object->resource_2DC, 0x50f, object->value_27A);
    uint16_t value = object->value_240;
    if ((upper == 0 || ((object->flags_488 & 2) != 0)) &&
        lower <= static_cast<int32_t>(value) && static_cast<int32_t>(value) <= first) return 1;
    return 0;
}
