#include "ee_integer_types.hpp"
#include "game_record_40978.hpp"
#include "game_state_globals.hpp"

extern "C" void func_00249740(uint32_t key)
{
    if (global_00340978 == 0)
        return;

    GameRecord40978* const record = reinterpret_cast<GameRecord40978*>(
        static_cast<uintptr_t>(global_00340978));
    int32_t first_empty = -1;
    uint32_t index;
    for (index = 0; index < 4; ++index) {
        if (first_empty == -1 && record->keys_474[index] == 0)
            first_empty = static_cast<int32_t>(index);
        if (record->keys_474[index] == key) {
            reinterpret_cast<uint8_t*>(&record->unknown_484)[index] = 2;
            return;
        }
    }

    if (first_empty == -1)
        return;

    const uint32_t slot = static_cast<uint32_t>(first_empty);
    record->keys_474[slot] = key;
    reinterpret_cast<uint8_t*>(&record->unknown_484)[slot] = 2;
    record->slots_488[slot][0] = 0;
    record->slots_488[slot][1] = 0;
    record->slots_488[slot][2] = 0;
}