#include "game_record_40978.hpp"
#include "game_state_globals.hpp"

extern "C" uint32_t func_00246280(void);
extern "C" void func_002CB040(uint32_t value);

extern "C" void func_0024A080(uint8_t value)
{
    if (global_00340978 == 0 || func_00246280() != 3) {
        return;
    }

    GameRecord40978* record = reinterpret_cast<GameRecord40978*>(global_00340978);
    record->unknown_2F6_353[0x5C] = value;
    func_002CB040(0x100);
}
