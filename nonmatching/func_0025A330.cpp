#include "ee_vu0_types.hpp"

struct GameLeafRecord25A330
{
    uint8_t unknown_00_1B[0x1C];
    int16_t value_1C;
    uint8_t unknown_1E_4B[0x2E];
    uint16_t flags_4C;
    uint8_t unknown_4E_E3[0x96];
    int16_t value_E4;
};

extern "C" void func_0025A330(GameLeafRecord25A330* record, int32_t delta)
{
    if ((record->flags_4C & 0x0400) == 0) {
        const int32_t next = static_cast<int32_t>(record->value_1C) + delta;
        if (next < record->value_E4) {
            record->value_1C = static_cast<int16_t>(next);
        } else {
            record->value_1C = record->value_E4;
        }
    }
}
