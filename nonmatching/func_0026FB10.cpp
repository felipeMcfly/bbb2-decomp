#include "ee_vu0_types.hpp"
#include "pc_native_primitives.hpp"

extern "C" void func_0024BE10(int, int);
#ifndef _WIN64
extern "C" void func_00124C48(void*, float, float, float);
#endif
extern "C" float func_0030C0D0(void*);
extern "C" void func_00123408(float, void*);
extern "C" void func_00124100(void*, void*, void*);
extern "C" void func_00123F20(void*, void*, void*);
extern "C" void func_00124C38(void*, void*);
extern "C" void func_0027EF30(int, void*, int, int);
extern "C" void func_00123FF0(float, void*, const void*);
extern "C" void func_0025EE30(void*, int);
extern "C" int func_0025EE20(void*);
extern "C" int func_002600F0(void*, int);

extern "C" int func_0026FB10(void* object)
{
    uint8_t* p = static_cast<uint8_t*>(object);
    if (static_cast<int8_t>(p[0x27E]) != 1) {
        if (static_cast<int8_t>(p[0x27E]) != 0) {
            p[0x4BF] = static_cast<uint8_t>((p[0x4BF] & 0x7F) | 0x80);
            return 0;
        }
        func_0024BE10(*reinterpret_cast<int16_t*>(p + 0xE), *reinterpret_cast<uint16_t*>(p + 0x10));
        sceVu0FVECTOR rotation;
        alignas(16) float direction[16]{};
        func_00124C48(rotation, 0.0f, -15.0f, -15.0f);
        float angle = func_0030C0D0(p + 0x3F0);
        func_00123408(angle, direction);
        func_00124100(rotation, rotation, direction);
        func_00123F20(rotation, rotation, p + 0xF0);
        func_00124C38(direction, rotation);
        func_0027EF30(3, direction, 0, 0);
        func_00123FF0(-1.0f, p + 0x110, p + 0x3F0);
        func_0025EE30(object, 0x17);
        p[0x48C] &= 0xFE;
        ++p[0x27E];
    }
    if (func_0025EE20(object) != 0) {
        p[0x8E8] = static_cast<uint8_t>((p[0x8E8] & 0xFE) | 1);
        return func_002600F0(object, 1);
    }
    p[0x4BF] = static_cast<uint8_t>((p[0x4BF] & 0x7F) | 0x80);
    return 0;
}
