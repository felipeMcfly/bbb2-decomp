#include "ee_vu0_types.hpp"
#include "pc_native_primitives.hpp"

extern "C" uint32_t func_0025D070();
extern "C" void* func_002CB350(uint32_t);
extern "C" uint32_t func_002D3DC0(sceVu0FVECTOR, uint32_t);
extern "C" void func_00123EF0(void*, const void*, const void*);
extern "C" void func_00124200(void*, const void*);
extern "C" void func_002600F0(void*, uint32_t);
extern "C" float func_0030C0D0(const void*);
#ifdef _WIN64
extern "C" void func_00123408(float, sceVu0FVECTOR*);
#else
extern "C" void func_00123408(float, sceVu0FMATRIX);
extern "C" void func_00124C48(float, float, float, sceVu0FVECTOR);
#endif
extern "C" void func_00124100(void*, const void*, const void*);
extern "C" void func_00123F20(void*, const void*, const void*);

extern "C" uint32_t func_002552F0(void* object, uint8_t mode)
{
    uint8_t* p = static_cast<uint8_t*>(object);
    p[0x28A] = mode;
    if (p[0x28A] == 2) {
        sceVu0FVECTOR saved;
        if (func_002D3DC0(saved, *reinterpret_cast<uint32_t*>(p + 0x1A0)) != 0) {
            p[0x4BB] &= 0xDF;
            *reinterpret_cast<uint32_t*>(p + 0x19C) = 0;
            for (int lane = 0; lane != 4; ++lane)
                *reinterpret_cast<float*>(p + 0x1B0 + lane * 4) = saved[lane];
            func_00123EF0(p + 0x1C0, saved, p + 0xF0);
            func_00124200(p + 0x1C0, p + 0x1C0);
            return 1;
        }
    } else if (p[0x28A] == 1) {
        if (func_0025D070() != 0) {
            void* resource = func_002CB350(*reinterpret_cast<uint32_t*>(p + 0x19C));
            if (resource != 0) {
                uint8_t* r = static_cast<uint8_t*>(resource);
                p[0x4BB] &= 0xDF;
                *reinterpret_cast<uint32_t*>(p + 0x1A0) = 0;
                for (int lane = 0; lane != 4; ++lane)
                    *reinterpret_cast<float*>(p + 0x1B0 + lane * 4) =
                        *reinterpret_cast<float*>(r + 0xF0 + lane * 4);
                func_00123EF0(p + 0x1C0, r + 0xF0, p + 0xF0);
                func_00124200(p + 0x1C0, p + 0x1C0);
                return 1;
            }
        }
    } else {
        p[0x28A] = 0;
    }
    *reinterpret_cast<uint32_t*>(p + 0x19C) = 0;
    *reinterpret_cast<uint32_t*>(p + 0x1A0) = 0;
    p[0x4BD] = static_cast<uint8_t>((p[0x4BD] & 0xF7) | 8);
    p[0x4BB] = static_cast<uint8_t>((p[0x4BB] & 0xDF) | 0x20);
    if (*reinterpret_cast<uint16_t*>(p + 0x27A) == 4) func_002600F0(object, 3);
    float angle = func_0030C0D0(p + 0x110);
    sceVu0FMATRIX rotation;
#ifdef _WIN64
    func_00123408(angle, rotation);
#else
    func_00123408(angle, rotation);
#endif
    func_00124C48(0.0f, 0.0f, -1.0f, *reinterpret_cast<sceVu0FVECTOR*>(p + 0x1C0));
    func_00124100(p + 0x1C0, p + 0x1C0, rotation);
    func_00123F20(p + 0x1B0, p + 0xF0, p + 0x1C0);
    return 0;
}
