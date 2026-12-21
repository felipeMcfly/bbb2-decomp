#include "game_leaf_task_record.hpp"

extern "C" uint32_t func_0027C1A0(void* object);
extern "C" void func_0013F530(void);

extern "C" uint32_t func_002D21D0(GameLeafTaskRecord* object)
{
    uint16_t* const count = reinterpret_cast<uint16_t*>(
        reinterpret_cast<uint8_t*>(object) + 0x1A0);
    const uint16_t old_count = *count;
    *count = static_cast<uint16_t>(old_count + 1);
    if (old_count < 0x0B) {
        if (func_0027C1A0(reinterpret_cast<uint8_t*>(object) + 0x20) != 0) {
            func_0013F530();
        }
    } else {
        func_0013F530();
    }
    return 0;
}
