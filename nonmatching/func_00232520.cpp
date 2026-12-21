#include "ee_vu0_types.hpp"
#include "game_leaf_task_record.hpp"

extern "C" GameLeafTaskRecord* func_002CBD50(void);
extern "C" GameLeafTaskRecord* func_002CBC90(GameLeafTaskRecord*);
extern "C" void func_002329A0(uint32_t, uint32_t);
extern "C" void func_0013F530(void);

extern "C" uint64_t func_00232520(const GameLeafTaskRecord* key)
{
    GameLeafTaskRecord* entry;
    for (entry = func_002CBD50(); entry != 0; entry = func_002CBC90(entry)) {
        if (key->id_012 == entry->id_012) {
            func_002329A0(key->value_008, entry->value_008);
        }
    }
    func_0013F530();
    return 0;
}
