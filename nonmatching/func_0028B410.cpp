#include "ee_integer_types.hpp"
#include "pc_native_primitives.hpp"
#include "game_leaf_wave_slice_followup.hpp"

extern "C" void* func_0028C830(GameLeafContext2892D0* context);
#ifndef _WIN64
extern "C" void func_00124C48(sceVu0FVECTOR result,
                               float x, float y, float z);
#endif
extern "C" float func_00310220(sceVu0FVECTOR result, void* object,
                                int32_t mode, sceVu0FVECTOR reference);

extern "C" uint32_t func_0028B410(GameLeafSequenceOwner2892D0* owner,
                                  GameLeafContext2892D0* context)
{
    GameLeafSequenceRecord2892D0* record =
        reinterpret_cast<GameLeafSequenceRecord2892D0*>(owner->cursor_08);
    context->value_960 = 0.0f;

    void* object = func_0028C830(context);
    if (object != 0)
    {
        sceVu0FVECTOR reference;
        sceVu0FVECTOR result;
        func_00124C48(reference, record->threshold_04, record->value_08,
                      record->value_0C);
        context->value_960 =
            func_00310220(result, object, 0, reference);
    }

    owner->cursor_08 += static_cast<uint32_t>(record->advance_02) << 2;
    return 1;
}
