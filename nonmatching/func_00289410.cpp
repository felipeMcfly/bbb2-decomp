#include "ee_integer_types.hpp"
#include "game_leaf_wave_slice_followup.hpp"

extern "C" void* func_0028C830(GameLeafContext2892D0* context);
extern "C" float func_00310220(sceVu0FVECTOR result, void* object,
                                int32_t mode, sceVu0FVECTOR reference);

extern "C" uint32_t func_00289410(GameLeafSequenceOwner2892D0* owner,
                                  GameLeafContext2892D0* context)
{
    GameLeafSequenceRecord2892D0* record =
        reinterpret_cast<GameLeafSequenceRecord2892D0*>(owner->cursor_08);
    if (context->counter_940 > 0)
    {
        --context->counter_940;
        void* object = func_0028C830(context);
        if (object == 0)
            return 0;

        sceVu0FVECTOR result;
        if (func_00310220(result, object, 0, context->vector_F0) >
            record->threshold_04)
            return 0;
    }

    owner->cursor_08 += static_cast<uint32_t>(record->advance_02) << 2;
    return 1;
}
