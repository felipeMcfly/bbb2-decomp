#include "game_record_40978.hpp"

extern "C" int32_t func_0024C1E0(void)
{
    const uint32_t address = global_00340978;
    if (address == 0) {
        return 0;
    }

    volatile GameRecord40978* record = reinterpret_cast<volatile GameRecord40978*>(address);
    const int32_t value = static_cast<int32_t>(record->value_358);
    return value < 0x7513 ? value : 0x7512;
}