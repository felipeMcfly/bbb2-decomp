#include "ee_vu0_types.hpp"

extern "C" unsigned char global_00221630[];
extern "C" void* func_0013F9F0(const void* pool, uint32_t size,
                                uint32_t arg2, uint32_t arg3,
                                uint32_t arg4, uint32_t arg5);
extern "C" void func_00124200(sceVu0FMATRIX output, const sceVu0FMATRIX input);
extern "C" void func_00123FF0(float scale, sceVu0FMATRIX output,
                                const sceVu0FMATRIX input);
extern "C" void func_00123F20(sceVu0FVECTOR output, const sceVu0FVECTOR input,
                                const sceVu0FMATRIX matrix);
extern "C" void func_00123918(void* object, const sceVu0FVECTOR transformed,
                                const sceVu0FVECTOR origin);
extern "C" void func_00124C38(void* object, const sceVu0FVECTOR origin);

struct GameLeafObject221760
{
    uint8_t unknown_00_3F[0x40];
    sceVu0FVECTOR origin_40;
    sceVu0FMATRIX matrix_50;
    uint32_t value_60;
    uint32_t value_64;
    uint32_t value_68;
    uint32_t value_6C;
    uint32_t* output_word_70;
};

extern "C" void func_00221760(const sceVu0FVECTOR origin,
                                const sceVu0FMATRIX matrix,
                                uint32_t value_3, uint32_t value_4,
                                uint32_t value_5, uint32_t value_6,
                                uint32_t* output_word)
{
    GameLeafObject221760* object = static_cast<GameLeafObject221760*>(
        func_0013F9F0(global_00221630, 0x280, 0x240, 0x309, 2, 6));
    if (object == 0)
        return;

    object->origin_40[0] = origin[0];
    object->origin_40[1] = origin[1];
    object->origin_40[2] = origin[2];
    object->origin_40[3] = origin[3];
    func_00124200(object->matrix_50, matrix);
    func_00123FF0(3.0f, object->matrix_50, object->matrix_50);
    object->value_60 = value_3;
    object->value_64 = value_4;
    object->value_68 = value_5;
    object->value_6C = value_6;
    object->output_word_70 = output_word;
    *object->output_word_70 = 0;

    sceVu0FVECTOR transformed;
    func_00123F20(transformed, origin, object->matrix_50);
    func_00123918(object, transformed, origin);
    func_00124C38(object, origin);
}
