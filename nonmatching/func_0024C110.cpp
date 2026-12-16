#include "game_record_40978.hpp"

extern "C" void func_0024C110(uint16_t index, uint32_t amount)
{
    const uint32_t address = global_00340978;
    if (address != 0 && index == 0) {
        GameRecord40978* record = reinterpret_cast<GameRecord40978*>(address);
        record->value_370 += amount & 0xFFFF;
    }
}
