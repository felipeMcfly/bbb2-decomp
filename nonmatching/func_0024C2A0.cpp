// Provisional C++98 reconstruction from the exported instruction listing.
// The FUNCTION extent includes the final return delay slot; it is not a match claim.
#include "game_record_40978.hpp"

extern "C" void func_0024C2A0(int16_t value)
{
    volatile GameRecord40978* record =
        reinterpret_cast<volatile GameRecord40978*>(global_00340978);
    if (record != 0)
        record->value_2F4 = static_cast<int16_t>(value * 30);
}
