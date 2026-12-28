#include "ee_vu0_types.hpp"
#include "pc_native_primitives.hpp"

extern "C" int32_t func_0027C1A0(void*);
extern "C" int32_t func_0027C160(void*);
extern "C" void func_00123F20(sceVu0FVECTOR*, const sceVu0FVECTOR*, const sceVu0FVECTOR*);
extern "C" void func_0027DC60(void*, void*);
extern "C" void* func_0016F170(uint32_t, int32_t);
extern "C" void func_0027EC70(void*, void*, int32_t, void*, int32_t, int32_t);
extern "C" void func_0013F530();
#ifndef _WIN64
extern "C" void func_00124C48(float, float, float, sceVu0FVECTOR*);
#endif

static void copy_vector(sceVu0FVECTOR* destination, const sceVu0FVECTOR* source)
{
    for (int32_t i = 0; i < 4; ++i) (*destination)[i] = (*source)[i];
}

extern "C" int32_t func_00223540(uint8_t* self)
{
    if (func_0027C1A0(self + 0x110) == 0 &&
        *reinterpret_cast<uint32_t*>(*reinterpret_cast<uint32_t*>(self + 0x80)) != 1) {
        sceVu0FVECTOR* position = reinterpret_cast<sceVu0FVECTOR*>(self + 0x30);
        sceVu0FVECTOR* delta = reinterpret_cast<sceVu0FVECTOR*>(self + 0x60);
        copy_vector(reinterpret_cast<sceVu0FVECTOR*>(self + 0x50), position);
        func_00123F20(position, position, delta);
        uint32_t count = ++*reinterpret_cast<uint32_t*>(self + 0x290);
        if (count < 0x3C) {
            copy_vector(reinterpret_cast<sceVu0FVECTOR*>(*reinterpret_cast<uint32_t*>(self + 0x40)), position);
        }
        func_0027DC60(self + 0x90, self);
        if (func_0027C160(self + 0x110) != 0) {
            void* first = func_0016F170(0x1000, 0);
            void* second = func_0016F170(0x1000, 1);
            func_0027EC70(first, second, 0xF, self, 0, 0);
            func_0013F530();
        }
        uint32_t camera = *reinterpret_cast<uint32_t*>(self + 0x138);
        func_00124C48(-10.0f * *reinterpret_cast<float*>(self + 0x20),
                      -10.0f * *reinterpret_cast<float*>(self + 0x24),
                      -10.0f * *reinterpret_cast<float*>(self + 0x28),
                      reinterpret_cast<sceVu0FVECTOR*>(camera + 0x10));
    } else {
        void* first = func_0016F170(0x1000, 0);
        void* second = func_0016F170(0x1000, 1);
        func_0027EC70(first, second, 0xF, self, 0, 0);
        func_0013F530();
    }
    return 0;
}
