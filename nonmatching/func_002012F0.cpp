#include "ee_integer_types.hpp"
#include "pc_native_primitives.hpp"
#include "ee_vu0_types.hpp"

extern "C" void* func_002CB350(uint32_t resource);
extern "C" uint32_t func_0027C1A0(void* object);
extern "C" void func_0013F530(void);
extern "C" void func_001241C8(sceVu0FMATRIX* matrix);
extern "C" void func_00124C38(sceVu0FMATRIX* matrix, sceVu0FVECTOR* vector);
extern "C" void* func_0016F170(uint32_t size, uint32_t index);
extern "C" void func_0027EC70(void* first, void* second, uint32_t count,
                                sceVu0FMATRIX* transform, void* owner,
                                uint32_t flags);
extern "C" void func_00291940(float value, uint32_t id, void* output,
                              uint32_t flags, uint32_t size);
#ifndef _WIN64
extern "C" void func_00124C48(float x, float y, float z, void* output);
#endif

extern "C" int32_t func_002012F0(void* object)
{
    uint8_t* const bytes = static_cast<uint8_t*>(object);
    void* const resource = func_002CB350(
        *reinterpret_cast<uint32_t*>(bytes + 0x4C));
    if (resource != 0) {
        sceVu0FVECTOR* const source = reinterpret_cast<sceVu0FVECTOR*>(
            static_cast<uint8_t*>(resource) + 0xF0);
        sceVu0FVECTOR* const destination = reinterpret_cast<sceVu0FVECTOR*>(
            bytes + 0x1E0);
        for (uint32_t lane = 0; lane < 4; ++lane)
            (*destination)[lane] = (*source)[lane];
    }

    if (func_0027C1A0(bytes + 0x50) != 0 ||
        *reinterpret_cast<int32_t*>(bytes + 0x1DC) <= 0) {
        func_0013F530();
        return 0;
    }

    int32_t& countdown = *reinterpret_cast<int32_t*>(bytes + 0x1D4);
    if (countdown > 0) {
        --countdown;
    } else if (countdown == 0) {
        sceVu0FMATRIX transform;
        func_001241C8(&transform);
        func_00124C38(&transform,
                      reinterpret_cast<sceVu0FVECTOR*>(bytes + 0x30));
        transform[3][1] += 35.0f;
        void* const first = func_0016F170(0xA00, 0);
        void* const second = func_0016F170(0xA00, 1);
        func_0027EC70(first, second, 0xD, &transform, 0, 0);
        func_00291940(70.0f, 0x1B3, bytes + 0x60, 0, 0x80);
    }

    float& fade = *reinterpret_cast<float*>(bytes + 0x1D0);
    fade += 10.0f;
    if (fade > 60.0f)
        fade = 60.0f;
    func_00124C48(*reinterpret_cast<float*>(bytes + 0x20) * fade,
                  *reinterpret_cast<float*>(bytes + 0x24) * fade,
                  *reinterpret_cast<float*>(bytes + 0x28) * fade,
                  reinterpret_cast<uint8_t*>(
                      static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(bytes + 0x78))) +
                      0x10);
    return 0;
}
