#include "ee_vu0_types.hpp"
#include "pc_native_primitives.hpp"

extern "C" int32_t func_00124260(const sceVu0FVECTOR*);
extern "C" int32_t func_002C6760(int16_t);
extern "C" int32_t func_002C6710(int16_t);
#ifndef _WIN64
extern "C" void func_00124C48(float, float, float, sceVu0FVECTOR*);
#endif
extern "C" float func_00122B70(const sceVu0FVECTOR*);
extern "C" uint32_t func_0024B790();
extern "C" void func_00124100(sceVu0FVECTOR*, const sceVu0FVECTOR*, uint32_t);
extern "C" float func_00124200(sceVu0FVECTOR*, const sceVu0FVECTOR*);

static void copy_vector(sceVu0FVECTOR* destination, const sceVu0FVECTOR* source)
{
    for (int32_t i = 0; i < 4; ++i) (*destination)[i] = (*source)[i];
}

extern "C" uint8_t func_00279500(uint8_t* self, sceVu0FVECTOR* direction, sceVu0FVECTOR* output)
{
    func_00124260(direction);
    copy_vector(output, reinterpret_cast<sceVu0FVECTOR*>(self + 0x110));
    if (self[0x280] == 0) {
        int32_t x = func_002C6760(*reinterpret_cast<int16_t*>(self + 0x0E));
        int32_t z = func_002C6710(*reinterpret_cast<int16_t*>(self + 0x0E));
        func_00124C48(static_cast<float>(x), 0.0f, static_cast<float>(-z), direction);
        uint8_t result = func_00122B70(direction) >= 1.0f;
        if (func_00122B70(direction) >= 90.0f) result = 2;
        func_00124100(direction, direction, func_0024B790());
        direction[0][1] = 0.0f;
        func_00124200(direction, direction);
        copy_vector(output, reinterpret_cast<sceVu0FVECTOR*>(self + 0x110));
        return result;
    }
    copy_vector(output, reinterpret_cast<sceVu0FVECTOR*>(self + 0x880));
    (*output)[1] = 0.0f;
    copy_vector(direction, reinterpret_cast<sceVu0FVECTOR*>(self + 0x870));
    (*direction)[1] = 0.0f;
    func_00124200(output, output);
    float length = func_00124200(direction, direction);
    if (length <= 0.0f) return 0;
    int16_t mode = *reinterpret_cast<int16_t*>(self + 0x86C);
    return (mode == 1 || mode == 2) ? 1 : 0;
}
