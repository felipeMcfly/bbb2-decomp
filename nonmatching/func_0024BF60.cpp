#include "ee_vu0_types.hpp"
#include "game_record_40978.hpp"

extern "C" uint32_t* func_002C6D20(void);
extern "C" void func_0024BF60(void)
{
    GameRecord40978* record = reinterpret_cast<GameRecord40978*>(global_00340978);
    uint32_t* current;

    if (record == 0)
        return;
    current = func_002C6D20();
    if ((current[0] & 0x10000000u) == 0 ||
        record->value_36A < static_cast<uint16_t>(
            *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(current) + 0x26)))
        ++record->value_36A;
}
