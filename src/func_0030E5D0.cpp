#include "game_leaf_record_30e5.hpp"
#include "pc_runtime_memory.hpp"

extern "C" void func_0030E5D0(GameLeafRecord30E5D0* record, uint32_t* slot)
{
    *slot = 0;
    record->pointer_18 = bleach::pc::ee_address(slot);
}
