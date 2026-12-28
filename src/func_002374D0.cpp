#include "game_effect_layouts.hpp"
#include "pc_native_primitives.hpp"

#ifndef _WIN64
extern "C" void func_00124C48(sceVu0FVECTOR* out, float x, float y, float z);
#endif
extern "C" void func_00124260(sceVu0FVECTOR* out);
extern "C" void func_001241C8(sceVu0FMATRIX* out);

extern "C" int32_t func_002374D0(GameEffectTransform2374D0* object)
{
    object->enabled_680 = 0;
    func_00124C48(&object->positive_660, 100000.0f, 100000.0f, 100000.0f);
    func_00124C48(&object->negative_670, -100000.0f, -100000.0f, -100000.0f);
    func_00124260(&object->vector_E0);
    func_00124260(&object->vector_F0);
    func_001241C8(&object->matrix_100);
    object->unknown_140 = 0;
    func_00124260(&object->vector_150);
    object->unknown_160 = 0;
    object->value_164 = 1.0f;
    func_001241C8(&object->matrix_170);
    object->unknown_1B0 = 0;
    func_00124260(&object->vector_1C0);
    object->unknown_1D0 = 0;
    object->value_1D4 = 1.0f;
    return 0;
}
