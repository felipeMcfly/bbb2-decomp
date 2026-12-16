#include "game_record_40978.hpp"
extern "C" int32_t func_0024C250()
{
    const volatile GameRecord40978* record =
        reinterpret_cast<volatile GameRecord40978*>(
            static_cast<uintptr_t>(global_00340978));
    const int16_t state = record->state_1A8;
    if (state < 0) return -1;
    return (static_cast<int32_t>(state) + 0x1D) / 0x1E;
}