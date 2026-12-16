// Provisional reconstruction from work/current_wave_slice.tsv; the exported
// extent includes the final delay slot and is not independently validated.
#include "game_record_40978.hpp"

extern "C" uint32_t func_0024C610(void);

extern "C" int16_t func_002C6710(int32_t index)
{
    GameRecord40978* const record = reinterpret_cast<GameRecord40978*>(func_0024C610());
    if (record == 0 || index < 0 || index >= 4) {
        return 0;
    }
    return record->values_05C[index];
}
