#include "game_leaf_records_299b.hpp"
#include "pc_native_primitives.hpp"

extern "C" int32_t func_002DB0B0(void* output, int16_t resource_id,
                                   int16_t resource_arg_3E,
                                   int16_t resource_arg_40);
#ifndef _WIN64
extern "C" void func_00124C48(sceVu0FVECTOR* result, float x, float y,
                               float z);
#endif
extern "C" void func_00123F20(sceVu0FVECTOR* result,
                               const sceVu0FVECTOR* input,
                               sceVu0FVECTOR* auxiliary);
extern "C" void func_0029B350(GameLeafRecord29BTransfer* object,
                               const sceVu0FVECTOR* vector);

extern "C" void func_002EF3F0(uint32_t unused_00, uint32_t unused_04,
                               GameLeafRecord29BTransfer* object)
{
    if (object->resource_38 == 0u) {
        return;
    }

    bool use_auxiliary_vector = false;
    if (object->resource_id_3C != -1) {
        uint32_t lookup_output[16];
        if (func_002DB0B0(lookup_output, object->resource_id_3C,
                          object->resource_arg_3E,
                          object->resource_arg_40) != 0) {
            use_auxiliary_vector = true;
        }
    }

    sceVu0FVECTOR vector;
    func_00124C48(&vector, object->vector_x_24, object->vector_y_28,
                  object->vector_z_2C);
    if (use_auxiliary_vector) {
        sceVu0FVECTOR auxiliary;
        func_00123F20(&vector, &vector, &auxiliary);
    }
    func_0029B350(object, &vector);

    object->value_08 = object->value_30;
    object->value_0C = static_cast<float>(object->scale_47) / 128.0f;
    object->value_10 = static_cast<float>(object->scale_44) / 128.0f;
    object->value_14 = static_cast<float>(object->scale_45) / 128.0f;
    object->value_18 = static_cast<float>(object->scale_46) / 128.0f;
    object->value_1C = object->value_48;

    (void)unused_00;
    (void)unused_04;
}
