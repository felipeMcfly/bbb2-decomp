#include "ee_vu0_types.hpp"
#include "pc_native_primitives.hpp"
#include "game_leaf_layouts_2a.hpp"

extern "C" int32_t func_0013F530(void);
extern "C" int32_t func_0027C1A0(const uint8_t* subobject);
#ifndef _WIN64
extern "C" void func_00124C48(sceVu0FVECTOR, float, float, float);
#endif
extern "C" void func_00123918(sceVu0FMATRIX, sceVu0FVECTOR, sceVu0FVECTOR);
extern "C" void func_00124C38(sceVu0FMATRIX, sceVu0FVECTOR);
extern "C" uint32_t func_0027DC60(sceVu0FMATRIX, sceVu0FMATRIX);

extern "C" int32_t func_002AB790(GameLeafObject2AB790* object)
{
    if (object->flags_2D1 != 0) {
        func_0013F530();
        return 0;
    }

    object->vector_20[0] = object->vector_10[0];
    object->vector_20[1] = object->vector_10[1];
    object->vector_20[2] = object->vector_10[2];
    object->vector_20[3] = object->vector_10[3];
    if (func_0027C1A0(object->subobject_150) != 0) {
        func_0013F530();
        return 0;
    }

    if (object->value_2D8 != 0) {
        --object->value_2D8;
    }
    --object->counter_2DC;
    if (object->counter_2DC == 0) {
        func_0013F530();
    } else {
        sceVu0FVECTOR zero;
        sceVu0FVECTOR local_vector;
        sceVu0FMATRIX local_matrix;
        zero[0] = 0.0f;
        zero[1] = 0.0f;
        zero[2] = 0.0f;
        zero[3] = 0.0f;
        func_00124C48(local_vector, zero[0], zero[1], zero[2]);
        func_00123918(local_matrix, local_vector, object->vector_30);
        func_00124C38(local_matrix, object->vector_10);
        object->value_2D4 = func_0027DC60(object->matrix_50, local_matrix);
        func_0027DC60(object->matrix_D0, local_matrix);
    }
    return 0;
}