#include "ee_integer_types.hpp"
#include "pc_native_primitives.hpp"
#include "ee_vu0_types.hpp"

extern "C" int32_t func_0027C1A0(uint32_t*);
extern "C" void func_00123F20(void*, const void*, const void*);
extern "C" int32_t func_00122990(uint16_t);
extern "C" int32_t func_001227D0(uint16_t);
#ifndef _WIN64
extern "C" void func_00124C48(float, float, float, sceVu0FVECTOR*);
#endif
extern "C" void func_00124C38(void*, const sceVu0FVECTOR*);
extern "C" int32_t func_001319B0();
extern "C" int32_t func_00131960();
extern "C" void func_00123360(void*, int32_t);
extern "C" void func_00124090(void*, void*, const void*);
extern "C" void func_0027DC60(void*, void*);
extern "C" int32_t func_0027C160(uint32_t*);
extern "C" int32_t func_0027D580();
extern "C" int32_t func_0027D5B0();
extern "C" void func_0027EC70(int32_t, int32_t, int32_t, void*, int32_t, int32_t);
extern "C" void func_0013F530();

extern "C" int32_t func_0022FA70(void* object)
{
    uint8_t* bytes = static_cast<uint8_t*>(object);
    int32_t mode = *reinterpret_cast<int32_t*>(bytes + 0x94);
    bool wrapped = false;

    if (func_0027C1A0(reinterpret_cast<uint32_t*>(bytes + 0x130)) != 0) {
        func_0027EC70(func_0027D580(), func_0027D5B0(), 0x23, object, 0, 0);
        func_0013F530();
        return 0;
    }

    func_00123F20(bytes + 0x60, bytes + 0x40, bytes + 0x50);
    if (mode == 2) {
        int32_t phase = *reinterpret_cast<int32_t*>(bytes + 0x98) +
                        *reinterpret_cast<int32_t*>(bytes + 0x9C);
        *reinterpret_cast<int32_t*>(bytes + 0x98) = phase;
        if (phase >= 0x1000) {
            *reinterpret_cast<int32_t*>(bytes + 0x98) = 0;
            wrapped = true;
        }
    }

    uint16_t angle = *reinterpret_cast<uint16_t*>(bytes + 0x98);
    float radius = *reinterpret_cast<float*>(bytes + 0xA0);
    func_00124C48(radius * (static_cast<float>(func_00122990(angle)) / 4096.0f),
                  0.0f,
                  radius * (static_cast<float>(func_001227D0(angle)) / 4096.0f),
                  reinterpret_cast<sceVu0FVECTOR*>(bytes + 0x50));
    if (mode == 0) {
        *reinterpret_cast<float*>(bytes + 0x44) += *reinterpret_cast<float*>(bytes + 0x74);
    } else if (mode == 2) {
        func_00123F20(bytes + 0x40, bytes + 0x40, bytes + 0x70);
    }
    sceVu0FVECTOR temporary;
    func_00123F20(&temporary, bytes + 0x40, bytes + 0x50);
    func_00124C38(object, &temporary);
    if (mode == 2) func_00123F20(bytes + 0x70, bytes + 0x70, bytes + 0x80);
    *reinterpret_cast<float*>(bytes + 0x74) += 0.18f;

    if (wrapped) {
        int32_t random = func_001319B0();
        int32_t signed_part = random & 0x7F;
        if (random < 0 && signed_part != 0) signed_part -= 0x80;
        *reinterpret_cast<int32_t*>(bytes + 0x9C) = signed_part + 0x100;
        *reinterpret_cast<float*>(bytes + 0xA0) =
            static_cast<float>(func_00131960()) * 8.0f + 2.0f;
    }
    uint8_t render_work[0x200];
    func_00123360(render_work, 0x200);
    func_00124090(object, object, render_work);
    func_0027DC60(bytes + 0xB0, object);
    if (mode == 2) {
        if (func_0027C160(reinterpret_cast<uint32_t*>(bytes + 0x130)) != 0 || bytes[0x149] != 0) {
            func_0027EC70(func_0027D580(), func_0027D5B0(), 0x23, object, 0, 0);
            func_0013F530();
        }
    } else if (mode == 1) {
        int32_t count = ++*reinterpret_cast<int32_t*>(bytes + 0x2B4);
        if (*reinterpret_cast<int32_t*>(bytes + 0x90) < count)
            ++*reinterpret_cast<int32_t*>(bytes + 0x94);
    }
    return 0;
}
