#include "game_task_layouts.hpp"

extern "C" {
void func_0024BC50(int16_t value, uint16_t id);
int32_t func_002CC500(void);
}

extern "C" int16_t func_0025A380(GameTaskCountdownObject25A380* object,
                                   int16_t decrement)
{
    func_0024BC50(object->value_0E, object->value_10);
    if ((object->flags_4C & 0x0200) == 0 &&
        (object->flags_497 & 1) == 0 &&
        (object->flags_244 & 0x1000) == 0 &&
        func_002CC500() == 0) {
        if (decrement < object->counter_1C) {
            object->counter_1C = static_cast<int16_t>(object->counter_1C - decrement);
        } else {
            object->counter_1C = 0;
        }
        object->flags_4C2 = static_cast<uint8_t>((object->flags_4C2 & 0xF7) | 8);
    }
    return object->counter_1C;
}
