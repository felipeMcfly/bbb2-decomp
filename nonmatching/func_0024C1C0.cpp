#include "game_record_40978.hpp"

extern "C" void func_0024C1C0(int32_t value)
{
    volatile GameRecord40978* record = reinterpret_cast<volatile GameRecord40978*>(global_00340978);
    record->value_358 = static_cast<uint32_t>(value) * 30u;
}