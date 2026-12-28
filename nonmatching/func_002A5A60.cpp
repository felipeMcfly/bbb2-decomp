#include "ee_integer_types.hpp"
#include "pc_native_primitives.hpp"
#include "ee_vu0_types.hpp"

extern "C" uint32_t func_00131960();
extern "C" float func_0026DDA0(float, float, uint32_t);
#ifndef _WIN64
extern "C" void func_00124C48(float, float, float, sceVu0FVECTOR);
#endif
extern "C" uint32_t func_00131920();
extern "C" int32_t func_0026DDC0(int32_t, int32_t, uint32_t);
extern "C" void func_00123238(sceVu0FVECTOR, int32_t);
extern "C" void func_00123360(sceVu0FVECTOR, int32_t);
extern "C" void func_00124090(sceVu0FVECTOR, sceVu0FVECTOR, sceVu0FVECTOR);
extern "C" void func_00124100(sceVu0FVECTOR, sceVu0FVECTOR, sceVu0FVECTOR);
extern "C" int32_t func_001319B0();
extern "C" void func_002A5970(float, float, int32_t, uint32_t, uint32_t, sceVu0FVECTOR, int32_t, int32_t);

extern "C" void func_002A5A60(uint32_t* table, int32_t divisor, uint32_t arg2, uint32_t count,
                                float angle, float phase, int32_t width, int32_t height, uint32_t random_limit)
{
    uint32_t loops = count & 0xFFFF;
    random_limit &= 0xFFFF;
    for (uint32_t n = 0; n < loops; ++n) {
        float random = func_0026DDA0(angle * 0.8f, angle, func_00131960());
        sceVu0FVECTOR position;
        func_00124C48(0.0f, 0.0f, random, position);
        int32_t x = func_0026DDC0(0, width * 4, func_00131920());
        sceVu0FVECTOR offset;
        func_00123238(offset, 0x1400 - (width >> 1) + x);
        sceVu0FVECTOR scale;
        func_00123360(scale, (int32_t)func_00131920());
        func_00124090(offset, offset, scale);
        func_00124100(position, position, offset);
        int32_t index = func_001319B0() % divisor;
        int32_t y = func_0026DDC0(height - (height >> 1), height, func_00131920());
        int32_t z = func_0026DDC0((int32_t)random_limit - ((int32_t)random_limit >> 1), (int32_t)random_limit, func_00131920());
        func_002A5970(phase, 1.0f, 2, table[index], arg2, position, y, z);
    }
}
