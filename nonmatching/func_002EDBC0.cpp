#include "game_leaf_wave_slice.hpp"
#include "pc_native_primitives.hpp"

extern "C" int32_t func_002DB0B0(sceVu0FVECTOR* output, int16_t first,
                                  int16_t second, int16_t third);
#ifndef _WIN64
extern "C" void func_00124C48(float x, float y, float z, sceVu0FVECTOR* output);
#endif
extern "C" void func_00123FF0(float scale, const sceVu0FVECTOR* input,
                               sceVu0FVECTOR* output);
extern "C" void func_00123EF0(sceVu0FVECTOR* output,
                               const sceVu0FVECTOR* first,
                               const sceVu0FVECTOR* second);
extern "C" void func_00123F20(sceVu0FVECTOR* output,
                               const sceVu0FVECTOR* input,
                               const sceVu0FVECTOR* adjustment);
extern "C" void* func_002DBBF0(void);
extern "C" void func_002DB9F0(void* state, const sceVu0FVECTOR* value);
extern "C" void func_002DB9E0(void* state, const sceVu0FVECTOR* value);
extern "C" void func_002DB9C0(float value, void* state);

// Provisional reconstruction from work/current_wave_slice.tsv C_BEGIN/C_END
// and INS. Inclusive end 0x002EDDC7 is the FUNCTION end and equals the final
// jr delay-slot address 0x002EDDC4 plus three bytes.
extern "C" void func_002EDBC0(GameLeafObject2EDBC0* object)
{
    sceVu0FMATRIX captured;
    sceVu0FVECTOR first_input;
    sceVu0FVECTOR first_output;
    sceVu0FVECTOR second_output;
    sceVu0FVECTOR adjustment;
    int32_t first_found = 0;
    int32_t second_found = 0;
    void* state;

    if (object->selector_22 != -1 &&
        func_002DB0B0(captured, object->selector_22, object->value_24,
                      object->value_26) != 0) {
        first_found = 1;
        if (object->mode_29 != 0) {
            func_00124C48(object->vector_0C[0], object->vector_0C[1],
                          object->vector_0C[2], &first_input);
        }
    }

    if (first_found != 0) {
        first_output[0] = captured[3][0];
        first_output[1] = captured[3][1];
        first_output[2] = captured[3][2];
        first_output[3] = captured[3][3];
        object->vector_0C[0] = first_output[0];
        object->vector_0C[1] = first_output[1];
        object->vector_0C[2] = first_output[2];
    } else {
        func_00124C48(object->vector_0C[0], object->vector_0C[1],
                      object->vector_0C[2], &first_output);
        func_00123FF0(0.01f, &first_output, &first_output);
    }

    if (object->selector_1C != -1 &&
        func_002DB0B0(captured, object->selector_1C, object->value_1E,
                      object->value_20) != 0) {
        second_found = 1;
    }

    if (second_found != 0) {
        second_output[0] = captured[3][0];
        second_output[1] = captured[3][1];
        second_output[2] = captured[3][2];
        second_output[3] = captured[3][3];
        object->vector_00[0] = second_output[0];
        object->vector_00[1] = second_output[1];
        object->vector_00[2] = second_output[2];
    } else {
        func_00124C48(object->vector_00[0], object->vector_00[1],
                      object->vector_00[2], &second_output);
        func_00123FF0(0.01f, &second_output, &second_output);
    }

    if (object->mode_29 != 0) {
        func_00123EF0(&adjustment, &first_output, &first_input);
        if (object->mode_29 == 2) {
            adjustment[1] = 0.0f;
        } else if (object->mode_29 == 1) {
            adjustment[0] = 0.0f;
            adjustment[2] = 0.0f;
        }
        func_00123F20(&second_output, &second_output, &adjustment);
        object->vector_00[0] = second_output[0];
        object->vector_00[1] = second_output[1];
        object->vector_00[2] = second_output[2];
    }

    state = func_002DBBF0();
    func_002DB9F0(state, &second_output);
    state = func_002DBBF0();
    func_002DB9E0(state, &first_output);
    state = func_002DBBF0();
    func_002DB9C0(object->value_18, state);
}