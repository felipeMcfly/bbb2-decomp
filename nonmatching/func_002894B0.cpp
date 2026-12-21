#include "ee_vu0_types.hpp"
#include "game_leaf_wave_slice_followup.hpp"

extern "C" void* func_0028C830(GameLeafContext2892D0* context);
extern "C" float func_00310090(float* output, void* resource, int32_t mode,
                                 float* vector, int32_t flags);

extern "C" uint32_t func_002894B0(GameLeafSequenceOwner2892D0* owner,
                                   GameLeafContext2892D0* context)
{
    GameLeafSequenceRecord2892D0* record =
        (GameLeafSequenceRecord2892D0*)owner->cursor_08;
    if (context->counter_940 > 0) {
        --context->counter_940;
        void* resource = func_0028C830(context);
        if (resource == 0) {
            return 0;
        }
        sceVu0FVECTOR output;
        float measured = func_00310090(output, resource, 0,
                                       context->vector_F0, 0);
        if (!(measured <= record->threshold_04)) {
            return 0;
        }
    }

    owner->cursor_08 += (uint32_t)record->advance_02 * 4;
    return 1;
}
