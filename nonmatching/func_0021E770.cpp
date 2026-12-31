#include "ee_vu0_types.hpp"

extern "C" void func_002CB350(uint32_t);
extern "C" int32_t func_00245A10(uint32_t);
extern "C" int32_t func_0027C1A0(void*);
extern "C" void func_0013F4A0(int, int);
extern "C" void func_0013F530();
extern "C" void func_00123488(void*, uint16_t);
extern "C" void func_00124090(void*, const void*, const void*);
extern "C" void func_00124C38(void*, const void*);
extern "C" void func_00123FF0(float, const void*, void*);
extern "C" int32_t func_00149F30(void*, const void*, const void*, uint32_t, void*, uint32_t);
extern "C" float func_00123128(const void*, const void*);
extern "C" void func_00124180(float, float, float, void*);
extern "C" void func_00144DA0(void*);
extern "C" void func_001460C0(void*);
extern "C" void* func_00149BF0(void*, int, int);
extern "C" void* func_0016F170(int, int);
extern "C" void func_0027EC70(void*, void*, int, int, void*, int);
extern "C" uint32_t func_002915F0(float, int32_t, const void*, uint32_t, int32_t);

extern "C" int func_0021E770(void* object)
{
    unsigned char* p = static_cast<unsigned char*>(object);
    func_002CB350(*reinterpret_cast<uint32_t*>(p + 0xF4));
    int32_t handle = func_00245A10(*reinterpret_cast<uint32_t*>(p + 0xF4));
    if (handle == 0)
    {
        func_0013F4A0(0x304, 0xFFFF);
        func_0013F4A0(0x308, 0xFFFF);
        func_0013F530();
        return 0;
    }
    if (func_0027C1A0(p + 0x100) != 0)
    {
        func_0013F530();
        return 0;
    }
    int32_t state = *reinterpret_cast<int32_t*>(p + 0x280);
    if (state == 4)
    {
        *reinterpret_cast<float*>(p + 0x288) -= 0.0625f;
        int32_t& frame = *reinterpret_cast<int32_t*>(p + 0x294);
        if (++frame == 16) { func_0013F530(); return 0; }
    }
    else if (state == 3)
    {
        int32_t& angle = *reinterpret_cast<int32_t*>(p + 0xE0);
        angle += *reinterpret_cast<int32_t*>(p + 0xE4);
        if (angle > 0xFFF) angle -= 0x1000;
        if (angle < 0) angle += 0x1000;
        int32_t& timer = *reinterpret_cast<int32_t*>(p + 0x298);
        if (timer < 1) ++*reinterpret_cast<int32_t*>(p + 0x280); else --timer;
    }
    else if (state == 2)
    {
        int32_t& timer = *reinterpret_cast<int32_t*>(p + 0x298);
        if (timer < 1) { timer = 0x3C; ++*reinterpret_cast<int32_t*>(p + 0x280); } else --timer;
    }
    else if (state == 1)
    {
        *reinterpret_cast<float*>(p + 0x288) -= 0.09375f;
        *reinterpret_cast<float*>(p + 0x28C) += 0.125f;
        int32_t& frame = *reinterpret_cast<int32_t*>(p + 0x294);
        if (++frame == 16)
        {
            *reinterpret_cast<float*>(p + 0x288) = 1.0f;
            *reinterpret_cast<float*>(p + 0x28C) = 1.0f;
            frame = 0;
            *reinterpret_cast<int32_t*>(p + 0x298) = 0x5A;
            ++*reinterpret_cast<int32_t*>(p + 0x280);
        }
    }
    else if (state == 0)
    {
        int32_t& timer = *reinterpret_cast<int32_t*>(p + 0x298);
        if (timer < 1) ++*reinterpret_cast<int32_t*>(p + 0x280); else --timer;
    }

    sceVu0FVECTOR rotation;
    func_00123488(rotation, *reinterpret_cast<uint16_t*>(p + 0xE0));
    func_00124090(p + 0x60, p + 0x20, rotation);
    func_00124C38(p + 0x60, p + 0x50);
    *reinterpret_cast<float*>(p + 0x290) = 2.0f;
    func_00123FF0(*reinterpret_cast<float*>(p + 0x290) * -200.0f, p + 0x80, p + 0x80);
    unsigned char hit[0x30];
    if (func_00149F30(hit, p + 0x90, p + 0x80, 0xA00, nullptr, 1) != 0)
        *reinterpret_cast<float*>(p + 0x290) = func_00123128(p + 0x90, hit) / 200.0f;
    if (*reinterpret_cast<float*>(p + 0x290) < *reinterpret_cast<float*>(p + 0x28C))
        *reinterpret_cast<float*>(p + 0x28C) = *reinterpret_cast<float*>(p + 0x290);
    if (*reinterpret_cast<int32_t*>(p + 0x280) == 3 && *reinterpret_cast<float*>(p + 0x28C) < *reinterpret_cast<float*>(p + 0x290))
        *reinterpret_cast<float*>(p + 0x28C) = *reinterpret_cast<float*>(p + 0x290);

    for (int i = 0; i < 4; ++i)
        reinterpret_cast<uint32_t*>(p + 0xA0)[i] = reinterpret_cast<uint32_t*>(p + 0x60)[i];
    func_00124180(*reinterpret_cast<float*>(p + 0x288), *reinterpret_cast<float*>(p + 0x288), *reinterpret_cast<float*>(p + 0x28C), p + 0xA0);
    void* owner = reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(p + 4)));
    unsigned char* target = static_cast<unsigned char*>(owner) + 0x10;
    for (int i = 0; i < 4; ++i) reinterpret_cast<uint32_t*>(target)[i] = reinterpret_cast<uint32_t*>(p + 0xA0)[i];
    func_00144DA0(owner);
    func_001460C0(owner);
    func_00124C38(p + 0x2A0, p + 0x20);
    void* resource = func_00149BF0(object, 0, 0);
    func_00124C38(p + 0x2A0, static_cast<unsigned char*>(resource) + 0x30);
    func_00124C38(p + 0x2E0, p + 0x20);
    resource = func_00149BF0(object, 0, 1);
    func_00124C38(p + 0x2E0, static_cast<unsigned char*>(resource) + 0x30);
    if (*reinterpret_cast<int32_t*>(p + 0x280) < 4 || *reinterpret_cast<int32_t*>(p + 0x294) < 5)
    {
        int32_t& throttle = *reinterpret_cast<int32_t*>(p + 0x284);
        if (throttle < 1)
        {
            void* first = func_0016F170(0x2400, 0xB);
            void* second = func_0016F170(0x2400, 1);
            func_0027EC70(first, second, 0, 0, p + 0x2A0, 0);
            first = func_0016F170(0x2400, 0);
            second = func_0016F170(0x2400, 1);
            func_0027EC70(first, second, 1, 0, p + 0x2E0, 0);
            throttle = 4;
        }
        else --throttle;
    }
    unsigned char* position = reinterpret_cast<unsigned char*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(p + 0x128)));
    *reinterpret_cast<float*>(position + 0x10) = *reinterpret_cast<float*>(p + 0xC0) * -200.0f;
    *reinterpret_cast<float*>(position + 0x14) = *reinterpret_cast<float*>(p + 0xC4) * -200.0f;
    *reinterpret_cast<float*>(position + 0x18) = *reinterpret_cast<float*>(p + 0xC8) * -200.0f;
    func_002915F0(70.0f, 0x339, p + 0x2D0, *reinterpret_cast<uint32_t*>(p + 0x324), 0x80);
    return 0;
}
