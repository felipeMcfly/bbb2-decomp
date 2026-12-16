#include "ee_vu0_types.hpp"
#include "game_record_40978.hpp"

extern "C" int32_t func_00246280(void);

extern "C" uint8_t func_0024C450(void)
{
    const uint32_t address = global_00340978;
    if (address == 0 || func_00246280() != 1) {
        return 0;
    }

    volatile GameRecord40978* record = reinterpret_cast<volatile GameRecord40978*>(address);
    return static_cast<uint8_t>(record->flags_354 & 1);
}
