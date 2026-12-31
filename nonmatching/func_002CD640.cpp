#include "ee_vu0_types.hpp"

extern "C" void* func_0013F470();
extern "C" int32_t func_0027C1A0(void*);
extern "C" void func_0013F530();
extern "C" int32_t func_002CCF60(void*, uint8_t);
extern "C" void func_00123FF0(float, const void*, void*);
extern "C" void func_00123F20(void*, const void*, const void*);
extern "C" int32_t func_00149F30(void*, const void*, const void*, uint32_t, void*, uint32_t);
extern "C" float func_00123128(const void*, const void*);
extern "C" void func_0027DAE0(void*, uint32_t);
extern "C" float func_0026DCF0(float, float, float);
extern "C" void func_002CCF30(void*);
extern "C" void func_00123918(void*, const void*, const void*);
extern "C" void func_00124180(float, float, float, void*);
extern "C" void func_00124C38(void*, const void*);
extern "C" void func_0027DC60(void*, const void*);
extern "C" void* func_0027C730(void*, uint32_t, int);
extern "C" void func_0027C5C0(void*, const void*);
extern "C" void func_00123EF0(void*, const void*, const void*);
extern "C" void func_00124200(void*, const void*);
extern "C" void* func_0012E230(int32_t);
extern "C" void func_001241C8(void*);
extern "C" void* func_0016F170(int, int);
extern "C" void func_0027EC40(uint32_t, uint32_t, uint32_t, const void*, uint32_t, uint32_t);
// These EE addresses lie outside the signed GP-relative range.
extern "C" float global_00333208[];

extern "C" int func_002CD640(void* object)
{
    unsigned char* p = static_cast<unsigned char*>(object);
    void* resource = func_0013F470();
    if (func_0027C1A0(p + 0x1D0) != 0)
    {
        func_0013F530();
        return 0;
    }
    p[0x366] &= 0xF7;
    p[0x366] &= 0xEF;
    const uint8_t state = p[0x365];
    if (state == 3)
    {
        p[0x366] = static_cast<uint8_t>((p[0x366] & 0xDF) | 0x20);
        if (*reinterpret_cast<uint32_t*>(p + 0x360) != 0)
        {
            func_0013F530();
            return 0;
        }
    }
    else if (state == 0)
    {
        p[0x366] = static_cast<uint8_t>((p[0x366] & 0xF7) | 8);
        if (func_002CCF60(resource, p[0x364]) != 0)
        {
            *reinterpret_cast<uint16_t*>(p + 0x358) = 0;
            p[0x365] = 1;
            return 1;
        }
        *reinterpret_cast<float*>(p + 0x350) += 4.0f;
        sceVu0FVECTOR ray;
        func_00123FF0(*reinterpret_cast<float*>(p + 0x350), p + 0x30, ray);
        func_00123F20(p, p + 0x20, ray);
        unsigned char hit[0x30];
        if (func_00149F30(hit, p + 0x20, ray, 0xA80, nullptr, 1) != 0)
        {
            for (int i = 0; i < 4; ++i) reinterpret_cast<uint32_t*>(p)[i] = reinterpret_cast<uint32_t*>(hit)[i];
            const float distance = func_00123128(p, p + 0x20);
            *reinterpret_cast<float*>(p + 0x350) = distance;
            *reinterpret_cast<float*>(p + 0x354) = distance;
            p[0x366] = static_cast<uint8_t>((p[0x366] & 0xFD) | 2);
            func_002CCF60(resource, p[0x364]);
            p[0x365] = 1;
        }
    }
    else if (state == 1)
    {
        p[0x366] = static_cast<uint8_t>((p[0x366] & 0xF7) | 8);
        p[0x366] = static_cast<uint8_t>((p[0x366] & 0xEF) | 0x10);
        if (func_002CCF60(resource, p[0x364]) != 0)
        {
            p[0x366] = static_cast<uint8_t>((p[0x366] & 0xFE) | 1);
            func_0027DAE0(p + 0x150, 1);
            *reinterpret_cast<uint16_t*>(p + 0x358) = 0;
            p[0x365] = 2;
        }
    }
    if (p[0x365] == 1 || p[0x365] == 2)
    {
        p[0x366] = static_cast<uint8_t>((p[0x366] & 0xF7) | 8);
        const float t = static_cast<float>(*reinterpret_cast<uint16_t*>(p + 0x358)) / 4.0f;
        *reinterpret_cast<float*>(p + 0x350) = func_0026DCF0(*reinterpret_cast<float*>(p + 0x354), 0.0f, t);
        uint16_t& frame = *reinterpret_cast<uint16_t*>(p + 0x358);
        if (frame++ > 3)
        {
            func_002CCF30(resource);
            func_0027DAE0(p + 0xD0, 1);
            p[0x366] = static_cast<uint8_t>((p[0x366] & 0xFB) | 4);
            p[0x365] = 3;
        }
    }

    sceVu0FMATRIX transform;
    func_00123918(transform, p + 0x20, p);
    const float angle = *reinterpret_cast<float*>(p + 0x350) / 35.0f;
    func_00124180(1.0f, 1.0f, -angle, transform);
    func_00124C38(transform, p + 0x20);
    func_0027DC60(p + 0x50, transform);
    if ((p[0x366] & 1) == 0)
    {
        for (int i = 0; i < 4; ++i) reinterpret_cast<uint32_t*>(p + 0x10)[i] = reinterpret_cast<uint32_t*>(p + 0x20)[i];
        func_0027C730(p + 0x1D0, 0x003331F0, 1);
        func_0027C5C0(p + 0x1D0, transform);
        void* owner = reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(p + 0x1F8)));
        func_00123EF0(p + 0xB0, static_cast<unsigned char*>(owner) + 0x10, 0);
        func_00124200(p + 0xB0, p + 0xB0);
        func_00123FF0(global_00333208[0] * -angle, static_cast<unsigned char*>(owner) + 0x10, p + 0xB0);
    }
    void* identity = func_0012E230(-1);
    sceVu0FMATRIX* matrix = static_cast<sceVu0FMATRIX*>(identity);
    for (int row = 0; row < 4; ++row)
        for (int col = 0; col < 4; ++col)
            reinterpret_cast<float*>(transform)[row * 4 + col] = (*matrix)[row][col];
    func_00124C38(transform, p + 0x20);
    func_0027DC60(p + 0xD0, transform);
    if (p[0x366] & 0x10)
    {
        uint16_t& count = *reinterpret_cast<uint16_t*>(p + 0x35A);
        if ((count++ & 3) == 0)
            func_0027EC40(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(func_0016F170(0x2700, 0))), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(func_0016F170(0x2700, 1))), 5, transform, 0, 0);
    }
    else *reinterpret_cast<uint16_t*>(p + 0x35A) = 0;
    if (p[0x366] & 0x40)
    {
        func_001241C8(transform);
        func_00124C38(transform, object);
        func_0027DC60(p + 0x150, transform);
        if (p[0x366] & 0x20)
        {
            uint16_t& count = *reinterpret_cast<uint16_t*>(p + 0x35C);
            if ((count++ & 3) == 0)
                func_0027EC40(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(func_0016F170(0x2700, 0))), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(func_0016F170(0x2700, 1))), 5, transform, 0, 0);
        }
        else *reinterpret_cast<uint16_t*>(p + 0x35C) = 0;
    }
    return 0;
}
