// Provisional C++98 reconstruction from the exported instruction listing.
// The FUNCTION extent includes the final return delay slot; it is not a match claim.
#include "ee_vu0_types.hpp"
#include "game_record_40978.hpp"

extern "C" uint64_t func_0024C420(void)
{
    volatile GameRecord40978* record =
        reinterpret_cast<volatile GameRecord40978*>(global_00340978);
    if (record == 0)
        return 0;
    return static_cast<uint64_t>((record->flags_354 >> 1) & 1);
}
