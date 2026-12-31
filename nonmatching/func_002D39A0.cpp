#include "ee_vu0_types.hpp"
#include "pc_native_primitives.hpp"

extern "C" {
uint32_t func_0013F470();
int32_t func_00247FB0();
int32_t func_00246D10(int32_t, int32_t, uint32_t);
int32_t func_001319B0();
#ifndef _WIN64
void func_00124C48(float, float, float, sceVu0FVECTOR);
#endif
float* func_00246DA0(int32_t, uint32_t, uint32_t);
void func_00123EF0(sceVu0FVECTOR, const sceVu0FVECTOR, const sceVu0FVECTOR);
void func_00124200(sceVu0FVECTOR, const sceVu0FVECTOR);
float func_00131960();
void func_00123FF0(float, sceVu0FVECTOR, const sceVu0FVECTOR);
void func_00123F20(sceVu0FVECTOR, const sceVu0FVECTOR, const sceVu0FVECTOR);
float func_00123128(const sceVu0FVECTOR, const sceVu0FVECTOR);
float func_0030C0D0(const sceVu0FVECTOR);
void func_00123408(float, void*);
void func_00124C38(const sceVu0FVECTOR, const sceVu0FVECTOR);
void func_002CE6C0(const sceVu0FVECTOR, uint32_t, uint32_t, uint32_t, uint32_t);
int32_t func_0013F430();
void func_0013F530();
uint32_t func_0025CEA0(const void*);
}

extern "C" int32_t func_002D39A0(uint8_t* object)
{
    uint8_t state = object[0x83];
    if (state == 0) {
        bool separated = false;
        uint32_t table = func_00247FB0();
        int32_t half_count = func_00246D10(4, 0, table) >> 1;
        sceVu0FVECTOR position, first, second, delta;
        for (int attempt = 0; attempt < 4 && !separated; ++attempt) {
            uint32_t index = (static_cast<uint32_t>(func_001319B0()) % static_cast<uint32_t>(half_count)) * 2;
            func_00124C48(0.0f, 0.0f, 0.0f, position);
            table = func_00247FB0();
            float* a = func_00246DA0(4, index & 0xFFFF, table);
            func_00124C48(a[0], a[1], a[2], first);
            table = func_00247FB0();
            float* b = func_00246DA0(4, (index + 1) & 0xFFFF, table);
            func_00124C48(b[0], b[1], b[2], second);
            func_00123EF0(delta, second, first);
            position[1] = position[0];
            float random_scale = static_cast<float>(func_00131960());
            func_00123FF0(random_scale, position, position);
            func_00123F20(position, first, position);
            float interpolation = static_cast<float>(func_00131960());
            position[1] = (second[1] - first[1]) * interpolation + first[1];
            for (uint32_t i = 0; i < object[0x82]; ++i) {
                sceVu0FVECTOR* existing = reinterpret_cast<sceVu0FVECTOR*>(object + i * 0x10);
                if (func_00123128(position, *existing) > 15.0f) separated = true;
            }
        }
        alignas(16) float direction[16]{};
        float heading = func_0030C0D0(reinterpret_cast<sceVu0FVECTOR*>(object + 0x60)[0]);
        func_00123408(heading - 1.5707964f, direction);
        func_00124C38(direction, reinterpret_cast<sceVu0FVECTOR*>(object + 0x60)[0]);
        func_002CE6C0(direction, *reinterpret_cast<uint32_t*>(object + 0x70), *reinterpret_cast<uint32_t*>(object + 0x74), *reinterpret_cast<uint32_t*>(object + 0x78), *reinterpret_cast<uint32_t*>(object + 0x7C));
        sceVu0FVECTOR* destination = reinterpret_cast<sceVu0FVECTOR*>(object + object[0x82] * 0x10);
        for (int lane = 0; lane < 4; ++lane) (*destination)[lane] = position[lane];
        ++object[0x82];
        *reinterpret_cast<int16_t*>(object + 0x80) = static_cast<int16_t>((func_001319B0() % 10) + 0x1E);
        ++object[0x83];
    }
    if (object[0x83] == 1) {
        int16_t* countdown = reinterpret_cast<int16_t*>(object + 0x80);
        int16_t previous = *countdown;
        *countdown = static_cast<int16_t>(*countdown - 1);
        if (previous == 0) {
            if (object[0x82] < 6) object[0x83] = 0;
            else ++object[0x83];
        }
    }
    if (object[0x83] == 2 && func_0013F430() == 0) {
        func_0013F530();
        return 0;
    }
    void* current = reinterpret_cast<void*>(static_cast<uintptr_t>(func_0025CEA0(reinterpret_cast<const void*>(static_cast<uintptr_t>(func_0013F470())))));
    if (current != 0) {
        sceVu0FVECTOR* transform = reinterpret_cast<sceVu0FVECTOR*>(static_cast<uint8_t*>(current) + 0xF0);
        func_00124C38(reinterpret_cast<sceVu0FVECTOR*>(object + 0x60)[0], *transform);
    }
    return 0;
}
