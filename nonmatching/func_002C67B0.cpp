#include "ee_vu0_types.hpp"
#include "game_record_40978.hpp"

extern "C" uint32_t func_0024C610(void);

extern "C" uint32_t func_002C67B0(int32_t index)
{
    GameRecord40978* record = reinterpret_cast<GameRecord40978*>(func_0024C610());
    uint8_t* bytes;
    int32_t entry_offset;

    if (record == 0 || index >= 4)
        return 0;

    bytes = reinterpret_cast<uint8_t*>(record);
    if (index < 0) {
        entry_offset = 0x9C - index * 4;
        return *reinterpret_cast<uint32_t*>(bytes + entry_offset);
    }

    entry_offset = index;
    return record->values_024[entry_offset] & ~record->masks_034[entry_offset];
}
