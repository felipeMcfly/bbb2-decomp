#include "ee_integer_types.hpp"
#include "pc_native_primitives.hpp"
#include "ee_vu0_types.hpp"

extern "C" int32_t func_0027DC60(void*, void*);
extern "C" void func_00291940(float, uint32_t, void*, uint32_t, uint32_t);
#ifndef _WIN64
extern "C" void func_00124C48(void*, float, float, float);
#endif
extern "C" int32_t func_001319B0(void);
extern "C" void func_001236E8(void*, int32_t, int32_t, uint32_t);
extern "C" void func_00124100(void*, void*, void*);
extern "C" void func_0022E770(void*, void*);
extern "C" void func_0013F530(void);

extern "C" int32_t func_0022E020(void* object)
{
    uint8_t* self = static_cast<uint8_t*>(object);
    func_0027DC60(self + 0x60, self);
    const int32_t mode = *reinterpret_cast<int32_t*>(self + 0x260);
    if (mode == 2)
    {
        const int32_t count = ++*reinterpret_cast<int32_t*>(self + 0x58);
        if (count >= 0x3D) func_0013F530();
    }
    else if (mode == 1 &&
             ++*reinterpret_cast<int32_t*>(self + 0x58) >
                 *reinterpret_cast<int32_t*>(self + 0x54))
    {
        sceVu0FVECTOR position;
        for (uint32_t lane = 0; lane < 4; ++lane)
            position[lane] = reinterpret_cast<float*>(self + 0x30)[lane];
        position[1] -= 5.0f;
        func_00291940(70.0f, 0x45B, position, 0, 0x80);
        sceVu0FVECTOR direction;
        func_00124C48(direction, 0.0f, -1.0f, 0.0f);
        for (int32_t i = 0; i < 5; ++i)
        {
            int32_t first = func_001319B0();
            first &= 0x7FF;
            if (first & 0x400) first -= 0x800;
            int32_t second = func_001319B0();
            second &= 0xFFF;
            if (second & 0x800) second -= 0x1000;
            sceVu0FMATRIX rotation;
            func_001236E8(rotation, first - 0x400, second, 0);
            func_00124100(direction, direction, rotation);
            func_0022E770(position, direction);
        }
        ++*reinterpret_cast<int32_t*>(self + 0x260);
    }
    return 0;
}
