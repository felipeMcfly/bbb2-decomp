#include "game_record_40978.hpp"
#include "game_state_globals.hpp"

extern "C" uint32_t func_00246280(void);

extern "C" uint8_t func_0024A040(void)
{
    if (global_00340978 == 0) {
        return 0;
    }
    if (func_00246280() != 3) {
        return 0;
    }

    GameRecord40978* record = reinterpret_cast<GameRecord40978*>(global_00340978);
    return record->unknown_2F6_353[0x5C];
}
