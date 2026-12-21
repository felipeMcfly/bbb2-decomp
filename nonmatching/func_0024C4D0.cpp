#include "game_leaf_task_record.hpp"
#include "game_record_40978.hpp"

extern "C" GameLeafTaskRecord* func_002CBDE0(void);
extern "C" GameLeafTaskRecord* func_002CBD30(GameLeafTaskRecord*);

extern "C" int32_t func_0024C4D0(void)
{
    if (global_00340978 == 0)
        return 0;

    int32_t count = 0;
    for (GameLeafTaskRecord* record = func_002CBDE0(); record != 0;
         record = func_002CBD30(record)) {
        if ((record->flags_492 & 0x80u) == 0 && record->id_012 != 0)
            ++count;
    }
    return count;
}
