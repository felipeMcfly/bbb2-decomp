#include "ee_integer_types.hpp"
#include "game_record_40978.hpp"

extern "C" int32_t func_002496A0(uint32_t key, uint32_t value)
{
    GameRecord40978* record = reinterpret_cast<GameRecord40978*>(
        static_cast<uintptr_t>(global_00340978));
    if (record == 0) return 0;

    uint32_t i;
    for (i = 0; i < 4; ++i)
    {
        if (record->keys_474[i] == key) break;
    }
    if (i == 4) return 0;

    for (uint32_t j = 0; j < 3; ++j)
    {
        if (record->slots_488[i][j] == 0)
        {
            record->slots_488[i][j] = value;
            return 1;
        }
    }
    return 0;
}