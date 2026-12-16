#include "ee_vu0_types.hpp"
#include "game_record_40978.hpp"

extern "C" void func_0024C4A0(void)
{
    GameRecord40978* record =
        reinterpret_cast<GameRecord40978*>(global_00340978);
    if (record != 0) {
        record->unknown_189_194[0] = static_cast<uint8_t>(
            (record->unknown_189_194[0] & 0xFBu) | 0x04u);
    }
}
