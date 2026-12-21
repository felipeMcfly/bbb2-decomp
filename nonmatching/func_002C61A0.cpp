#include "game_record_40978.hpp"

extern "C" uint32_t func_0024C610(void);

extern "C" void func_002C61A0(int32_t flag_index)
{
    GameRecord40978* const record =
        reinterpret_cast<GameRecord40978*>(func_0024C610());
    if (record != 0) {
        if (flag_index == 3) {
            record->flags_353 |= 0x08u;
        } else if (flag_index == 2) {
            record->flags_353 |= 0x04u;
        } else if (flag_index == 1) {
            record->flags_353 |= 0x02u;
        } else if (flag_index == 0) {
            record->flags_353 |= 0x01u;
        }
    }
}
