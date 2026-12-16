#include "game_record_40978.hpp"

extern "C" void func_0024C400(uint8_t value)
{
    volatile GameRecord40978* record = reinterpret_cast<volatile GameRecord40978*>(global_00340978);
    if (record != 0) {
        record->value_384 = value;
    }
}