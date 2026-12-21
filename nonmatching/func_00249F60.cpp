#include "ee_vu0_types.hpp"
#include "game_record_40978.hpp"
#include "game_leaf_task_record.hpp"

extern "C" GameLeafTaskRecord* func_002CBD50(void);
extern "C" GameLeafTaskRecord* func_002CBC90(GameLeafTaskRecord* entry);
extern "C" int32_t func_0025AE90(const GameLeafTaskRecord* entry);

extern "C" int32_t func_00249F60(uint32_t key)
{
    uint32_t count = 0;
    if (global_00340978 != 0 && (key & 0xFFu) < 4u) {
        const GameRecord40978* record = reinterpret_cast<const GameRecord40978*>(
            global_00340978);
        count = record->unknown_D0_187[0x7Du + (key & 0xFFu)];
    }

    int32_t total = static_cast<int32_t>(count * 100u);
    GameLeafTaskRecord* entry = func_002CBD50();
    while (entry != 0) {
        if (entry->id_012 == (key & 0xFFFFu))
            total += func_0025AE90(entry);
        entry = func_002CBC90(entry);
    }
    return total;
}