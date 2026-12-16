#include "ee_vu0_types.hpp"
#include "game_record_40978.hpp"

extern "C" void func_0024C170(int16_t index, uint16_t value)
{
    const uint32_t address = global_00340978;
    if (address == 0 || index != 0) {
        return;
    }

    volatile GameRecord40978* record = reinterpret_cast<volatile GameRecord40978*>(address);
    if (record->value_1AC < value) {
        record->value_1AC = value;
    }
}
