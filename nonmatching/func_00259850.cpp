#include "game_leaf_task_record.hpp"

extern "C" uint16_t func_00247FF0(void);

extern "C" uint32_t func_00259850(GameLeafTaskRecord* record)
{
    if ((record->unknown_4BD_4BE[1] & 0x40u) == 0) {
        return 0x0D;
    }

    const uint16_t mode = func_00247FF0();
    if (mode == 6) {
        return 0x52;
    }
    if (mode == 5) {
        return 0x4A;
    }
    return 0x0D;
}
