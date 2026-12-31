#include "ee_integer_types.hpp"
#include "pc_native_primitives.hpp"
#include "ee_vu0_types.hpp"

extern "C" int32_t func_002460D0(void);
extern "C" void func_0013F530(void);
extern "C" void func_00152DE0(float, sceVu0FVECTOR*);
extern "C" float func_00152E00(sceVu0FVECTOR*);
extern "C" uint32_t func_00153140(const void*);
extern "C" uint32_t func_00153150(uint32_t);
extern "C" uint32_t func_001531A0(uint32_t);
extern "C" void func_00123F20(const sceVu0FVECTOR*, const sceVu0FVECTOR*, sceVu0FVECTOR*);
extern "C" float func_00122B70(const sceVu0FVECTOR*);
#ifndef _WIN64
extern "C" void func_00124C48(float, float, float, sceVu0FVECTOR*);
#endif
extern "C" void func_00122B50(sceVu0FVECTOR*, const sceVu0FVECTOR*, const sceVu0FVECTOR*);
extern "C" void func_00124200(sceVu0FVECTOR*, const sceVu0FVECTOR*);
extern "C" void func_00123818(float, sceVu0FVECTOR*, const sceVu0FVECTOR*);
extern "C" void func_00124090(const sceVu0FVECTOR*, const sceVu0FVECTOR*, const sceVu0FVECTOR*);
extern "C" int32_t func_0030F4C0(float, float, void*, sceVu0FVECTOR*, int32_t, int32_t);
extern "C" void func_0030D290(void*);
extern "C" uint32_t global_00388F70[];

extern "C" int32_t func_0022F030(uint8_t* object)
{
    sceVu0FVECTOR* vector;
    sceVu0FVECTOR previous;
    sceVu0FVECTOR direction;
    sceVu0FVECTOR target[4];
    int32_t counter;
    uint32_t index;
    int32_t active;

    if (func_002460D0() != 0) return 0;
    index = *reinterpret_cast<uint32_t*>(object + 0x26C);
    if (*reinterpret_cast<uint32_t*>(object + 0x268) != global_00388F70[index]) {
        func_0013F530();
        return 0;
    }
    active = *reinterpret_cast<int32_t*>(object + 0x264);
    if (active != 0) {
        counter = *reinterpret_cast<int32_t*>(object + 0x260);
        if (counter < 1) {
            func_00152DE0(-0.1f, reinterpret_cast<sceVu0FVECTOR*>(object + 0x50));
            if (func_00152E00(reinterpret_cast<sceVu0FVECTOR*>(object + 0x50)) == 0.0f) {
                func_0013F530();
                return 0;
            }
        } else {
            *reinterpret_cast<int32_t*>(object + 0x260) = counter - 1;
        }
    }

    vector = reinterpret_cast<sceVu0FVECTOR*>(static_cast<uintptr_t>(func_00153140(object + 0x50)));
    {
        sceVu0FVECTOR* destination = reinterpret_cast<sceVu0FVECTOR*>(object + 0xF0);
        int32_t lane;
        for (lane = 0; lane < 4; ++lane) (*destination)[lane] = (*vector)[lane];
    }
    *reinterpret_cast<float*>(object + 0x104) += 0.18f;
    func_00123F20(vector, vector,
                  reinterpret_cast<sceVu0FVECTOR*>(object + 0x100));
    previous[0] = *reinterpret_cast<float*>(object + 0x100);
    previous[1] = 0.0f;
    previous[2] = *reinterpret_cast<float*>(object + 0x108);
    previous[3] = *reinterpret_cast<float*>(object + 0x10C);
    if (func_00122B70(&previous) > 0.015f) {
        func_00124C48(0.0f, -1.0f, 0.0f, &direction);
        func_00122B50(&direction, &direction, reinterpret_cast<sceVu0FVECTOR*>(object + 0x100));
        func_00124200(&direction, &direction);
        func_00123818(func_00122B70(reinterpret_cast<sceVu0FVECTOR*>(object + 0x100)) * 0.24f,
                      target, &direction);
        func_00124090(reinterpret_cast<sceVu0FVECTOR*>(static_cast<uintptr_t>(
            func_00153150(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(object + 0x50))))),
                      reinterpret_cast<sceVu0FVECTOR*>(static_cast<uintptr_t>(
            func_00153150(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(object + 0x50))))), target);
    }
    if (*reinterpret_cast<int32_t*>(object + 0x2C4) == 0) {
        const auto address = func_001531A0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(object + 0x50)));
        auto* resource = reinterpret_cast<sceVu0FVECTOR*>(static_cast<uintptr_t>(address));
        if (func_0030F4C0(1.0f, 1.0f, object + 0x188, resource, 0, 0) != 0)
            func_0030D290(object + 0x188);
    }
    return 0;
}
