#include "ee_vu0_types.hpp"
#include "pc_native_primitives.hpp"

extern "C" float func_00131960(void);
extern "C" int64_t func_001319B0(void);
#ifndef _WIN64
extern "C" void func_00124C48(float, float, float, sceVu0FVECTOR*);
#endif
extern "C" void func_00123360(sceVu0FMATRIX*, int16_t);
extern "C" void func_00124100(sceVu0FVECTOR*, const sceVu0FVECTOR*,
                               const sceVu0FMATRIX*);
extern "C" void func_0022FF10(const sceVu0FVECTOR*, const sceVu0FVECTOR*, uint32_t);
extern "C" void func_0013F5A0(void*);
extern "C" void func_0013F5B0(void*, int32_t);
extern "C" void func_0013F590(void*);
extern "C" void func_0013F570(void*);
extern "C" uint8_t global_0022F640[];
extern "C" uint8_t global_0022F630[];
extern "C" uint8_t global_0022F620[];
extern "C" uint8_t global_0022F5D0[];

extern "C" int32_t func_0022F690(uint8_t* object)
{
    int16_t iteration = 0;
    do {
        float x = (func_00131960() - 0.5f) * 10.0f +
            *reinterpret_cast<float*>(object + 0x30);
        float y = *reinterpret_cast<float*>(object + 0x34);
        float z = (func_00131960() - 0.5f) * 10.0f +
            *reinterpret_cast<float*>(object + 0x38);
        sceVu0FVECTOR position;
        sceVu0FVECTOR up;
        sceVu0FMATRIX rotation;
        func_00124C48(x, y, z, &position);
        func_00124C48(0.0f, 0.0f, 1.0f, &up);

        int64_t random_angle = func_001319B0();
        int16_t angle = static_cast<int16_t>(random_angle & 0xFFF);
        if (random_angle < 0 && (random_angle & 0xFFF) != 0)
            angle = static_cast<int16_t>(angle - 0x1000);
        func_00123360(&rotation, angle);
        func_00124100(&up, &up, &rotation);
        func_0022FF10(&position,
                      &up,
                      *reinterpret_cast<uint32_t*>(object + 0x44));
        ++iteration;
    } while (iteration < 5);

    func_0013F5A0(global_0022F640);
    func_0013F5B0(global_0022F630, 0x430);
    func_0013F590(global_0022F620);
    func_0013F570(global_0022F5D0);
    return 1;
}
