#include "ee_integer_types.hpp"
#include "ee_vu0_types.hpp"

struct Func002D4260Object
{
    uint8_t unknown_000_00F[0x10];
    sceVu0FMATRIX matrix_010;
    uint8_t unknown_050_26F[0x220];
    sceVu0FMATRIX matrix_270;
    uint8_t unknown_2B0_2B3[4];
    float blend_2B4;
    uint8_t unknown_2B8_2BF[8];
    sceVu0FMATRIX matrix_2C0;
};

extern "C" void func_00123F20(void*, const void*, const void*);
extern "C" void func_00123918(void*, const void*, const void*);
extern "C" void func_00124C38(void*, const void*);
extern "C" void func_00124610(sceVu0FMATRIX, const sceVu0FMATRIX);
extern "C" void func_00124A20(sceVu0FMATRIX, const sceVu0FMATRIX, const sceVu0FMATRIX, float);
extern "C" void func_00124580(sceVu0FMATRIX, const sceVu0FMATRIX);
extern "C" void func_00123FF0(float, const sceVu0FMATRIX, sceVu0FMATRIX);
extern "C" float func_00123128(const void*, const void*);

extern "C" int32_t func_002D4260(Func002D4260Object* object, void* unused, const sceVu0FMATRIX* target)
{
    sceVu0FMATRIX first;
    sceVu0FMATRIX second;
    sceVu0FMATRIX third;
    sceVu0FMATRIX scratch;

    func_00123F20(object, object, object->matrix_2C0);
    func_00123918(object->matrix_270, object->matrix_010, object);
    func_00124C38(object->matrix_270, object);
    if (target != 0)
    {
        func_00124610(first, object->matrix_270);
        func_00123918(second, object->matrix_010, target);
        func_00124610(third, second);
        func_00124A20(first, first, third, object->blend_2B4);
        func_00124580(second, first);
        func_00123FF0(5.0f, object->matrix_2C0, scratch);
        if (func_00123128(reinterpret_cast<uint8_t*>(object) + 0x2A0, target) <= 5.0f)
        {
            object->blend_2B4 = 0.0f;
            return 1;
        }
    }
    object->blend_2B4 += 0.05f;
    if (object->blend_2B4 > 1.0f)
        object->blend_2B4 = 1.0f;
    return 0;
}
