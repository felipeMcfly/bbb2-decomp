#include "ee_vu0_types.hpp"
#include "pc_native_primitives.hpp"

struct Func00278F50Object
{
    uint8_t unknown_00_F0[0xF0];
    uint32_t resource_F0;
    uint8_t unknown_F4_10F[0x1C];
    sceVu0FVECTOR direction_110;
    uint32_t unknown_120_19B[31];
    uint32_t model_19C;
    uint8_t unknown_1A0_4BA[0x31B];
    uint8_t flags_4BB;
};

extern "C" void* func_002CB350(uint32_t);
extern "C" void func_0025CFA0(Func00278F50Object*);
extern "C" void func_00123EF0(float*, const float*, const float*);
#ifndef _WIN64
extern "C" void func_00124C48(float*, float, float, float);
#endif
extern "C" float func_00124200(const float*, const float*);
extern "C" float func_00122C80(const float*, const float*);
extern "C" void func_00123360(sceVu0FMATRIX*, int32_t);
extern "C" void func_00124100(float*, const float*, const sceVu0FMATRIX*);

extern "C" void func_00278F50(float amount, Func00278F50Object* object, uint32_t options)
{
    if (amount == 0.0f)
        return;
    if ((options & 0xFF) == 0 &&
        (object->model_19C == 0 || (object->flags_4BB & 0x20) == 0))
        return;
    void* model = func_002CB350(object->model_19C);
    if (model == 0 && options != 0)
    {
        func_0025CFA0(object);
    }
    if (model == 0 || amount <= 0.0f)
        return;

    sceVu0FVECTOR difference;
    sceVu0FVECTOR target;
    sceVu0FMATRIX rotation;
    func_00123EF0(difference,
                  reinterpret_cast<const float*>(static_cast<uint8_t*>(model) + 0xF0),
                  reinterpret_cast<const float*>(reinterpret_cast<uint8_t*>(object) + 0xF0));
    target[3] = 0.0f;
        func_00124C48(target, difference[0], 0.0f, difference[2]);
    if (func_00124200(target, target) <= 0.0001f)
        return;
    float alignment = func_00122C80(object->direction_110, target);
    if (alignment < -0.985f)
    {
        func_00123360(&rotation, 0x71);
        func_00124100(target, target, &rotation);
    }
    object->direction_110[0] += amount * (target[0] - object->direction_110[0]);
    object->direction_110[1] = 0.0f;
    object->direction_110[2] += amount * (target[2] - object->direction_110[2]);
    func_00124200(object->direction_110, object->direction_110);
}
