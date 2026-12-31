#include "ee_vu0_types.hpp"

extern "C" void func_00153100(void*);
extern "C" uint32_t func_001531A0(uint32_t);
extern "C" int32_t func_0030F790(void*, uint64_t, int32_t, int32_t);
extern "C" int32_t func_0030F290(void*, uint64_t, int32_t, int32_t);
extern "C" uint32_t func_0014ACF0(void*, uint32_t, uint32_t);
extern "C" uint32_t func_00153150(uint32_t);
extern "C" void func_0027EF30(int32_t, const void*, int32_t, int32_t);
extern "C" int32_t func_00134680(uint32_t);
extern "C" uint32_t func_00153140(const void*);
extern "C" uint32_t func_00291940(float, int32_t, uint32_t, int32_t, int32_t);
extern "C" void func_00123818(float, sceVu0FMATRIX, const sceVu0FVECTOR);
extern "C" void func_00124100(sceVu0FVECTOR, const sceVu0FVECTOR, const sceVu0FMATRIX);
extern "C" void func_00123FF0(float, sceVu0FVECTOR, const sceVu0FVECTOR);
extern "C" void func_0030E140(void*);
extern "C" void func_0030E420(void*);
extern "C" void func_0030EAC0(void*, uint64_t, int32_t, int32_t);

extern "C" int32_t func_0022ECC0(void* object)
{
    uint8_t* const bytes = static_cast<uint8_t*>(object);
    sceVu0FMATRIX matrix;
    uint32_t* counter = reinterpret_cast<uint32_t*>(bytes + 0x2C0);
    uint32_t* status = reinterpret_cast<uint32_t*>(bytes + 0x264);
    if ((int32_t)*counter > 0) --*counter;
    func_00153100(bytes + 0x50);
    uint64_t callback = func_001531A0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(bytes + 0x50)));
    if (func_0030F790(bytes + 0x1A0, callback, 0, 0) != 0) {
        uint32_t flags = func_0014ACF0(bytes + 0x1A0, 0x880, 1);
        if ((flags & 0x20) != 0) {
            *reinterpret_cast<float*>(bytes + 0x100) *= 0.99f;
            *reinterpret_cast<float*>(bytes + 0x104) *= -0.95f;
            *reinterpret_cast<float*>(bytes + 0x108) *= 0.99f;
            uint32_t* source = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(func_00153150(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(bytes + 0x50)))));
            for (int i = 0; i < 16; ++i) reinterpret_cast<uint32_t*>(matrix)[i] = source[i];
            *reinterpret_cast<float*>(bytes + 0x3C) += 6.0f;
            if (*status != 0) {
                func_0027EF30(0x25, matrix, 0, 0);
                if (func_00134680(*reinterpret_cast<uint32_t*>(bytes + 0x2C8)) == 0)
                    *reinterpret_cast<uint32_t*>(bytes + 0x2C8) =
                        func_00291940(70.0f, 0x45A, func_00153140(bytes + 0x50), 0, 0x80);
            }
        }
        if ((flags & 0x40) != 0 && *counter == 0) {
            func_00291940(70.0f, 0x45A, func_00153140(bytes + 0x50), 0, 0x80);
            func_00123818(3.1415927f, matrix, reinterpret_cast<float*>(bytes + 0x1C0));
            func_00124100(reinterpret_cast<float*>(bytes + 0x100),
                          reinterpret_cast<float*>(bytes + 0x100), matrix);
            func_00123FF0(-0.99f, reinterpret_cast<float*>(bytes + 0x100),
                          reinterpret_cast<float*>(bytes + 0x100));
            if (*status != 0) {
                callback = func_00153150(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(bytes + 0x50)));
                func_0027EF30(0x26, reinterpret_cast<void*>(callback), 0, 0);
                if (func_00134680(*reinterpret_cast<uint32_t*>(bytes + 0x2C8)) == 0)
                    *reinterpret_cast<uint32_t*>(bytes + 0x2C8) =
                        func_00291940(70.0f, 0x45A, func_00153140(bytes + 0x50), 0, 0x80);
            }
            *counter = 4;
        } else if ((flags & 0x40) == 0 && (flags & 0x100) != 0 && *counter == 0) {
            *reinterpret_cast<float*>(bytes + 0x100) *= -0.99f;
            *reinterpret_cast<float*>(bytes + 0x108) *= -0.99f;
            if (*status != 0) {
                callback = func_00153150(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(bytes + 0x50)));
                func_0027EF30(0x26, reinterpret_cast<void*>(callback), 0, 0);
                if (func_00134680(*reinterpret_cast<uint32_t*>(bytes + 0x2C8)) == 0)
                    *reinterpret_cast<uint32_t*>(bytes + 0x2C8) =
                        func_00291940(70.0f, 0x45A, func_00153140(bytes + 0x50), 0, 0x80);
            }
            *counter = 4;
        }
    }
    if (*status != 0) {
        if ((int32_t)*reinterpret_cast<uint32_t*>(bytes + 0x2C4) < 1)
            func_0030E140(bytes + 0x110);
        else
            --*reinterpret_cast<uint32_t*>(bytes + 0x2C4);
    }
    callback = func_001531A0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(bytes + 0x50)));
    if (func_0030F290(bytes + 0x1D0, callback, 0, 0) != 0) func_0030E420(bytes + 0x1D0);
    callback = func_001531A0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(bytes + 0x50)));
    func_0030EAC0(bytes + 0x230, callback, 0, 0);
    return 0;
}
