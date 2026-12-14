#include "game_task_layouts.hpp"

extern "C" void* func_0027C1A0(const void*);
extern "C" void func_0013F530();
extern "C" uint32_t func_0027DC60(void*, const void*);
extern "C" void func_00123F20(void*, const void*, const void*);
extern "C" void func_00123FF0(float, void*, const void*);
extern "C" void* func_00149BF0(void*, uint32_t, uint32_t);
extern "C" void func_0027C720(void*, uint32_t, uint32_t);
extern "C" void func_0027C6F0(void*, uint32_t);
extern "C" void func_0027DAE0(void*, uint32_t);
extern "C" void* func_00124C48(float, float, float, void*);
extern "C" void func_00164250(uint32_t, uint32_t, uint32_t, const void*);

static inline void write_scaled_output(uint8_t* b)
{
    float* out = *reinterpret_cast<float**>(b + 0x128);
    out[0] = static_cast<float>(*reinterpret_cast<int32_t*>(b + 0x40)) * -5.0f;
    out[1] = static_cast<float>(*reinterpret_cast<int32_t*>(b + 0x44)) * -5.0f;
    out[2] = static_cast<float>(*reinterpret_cast<int32_t*>(b + 0x48)) * -5.0f;
}

extern "C" uint32_t func_0021FFD0(uint32_t* state)
{
    uint8_t* b = reinterpret_cast<uint8_t*>(state);
    GameTaskObject* object = *reinterpret_cast<GameTaskObject**>(b);
    if (func_0027C1A0(b + 0x100) != 0) {
        func_0013F530();
        return 0;
    }

    uint32_t mode = *reinterpret_cast<uint32_t*>(b + 0x280);
    if (mode == 2) {
        if (func_0027DC60(b + 0x80, b + 8) != 0) {
            func_0013F530();
            return 0;
        }
    } else if (mode == 1) {
        func_00123F20(b + 0x50, b + 0x50, b + 0x60);
        func_0027DC60(b + 0x80, b + 8);
    } else {
        if (mode != 0) {
            write_scaled_output(b);
            return 0;
        }

        func_00123F20(b + 0x70, b + 0x70, b + 0x60);
        func_00123FF0(0.6f, b + 0x60, b + 0x60);
        uint32_t* source = reinterpret_cast<uint32_t*>(func_00149BF0(object, 0, 0));
        uint32_t* dest = reinterpret_cast<uint32_t*>(b + 8);
        for (uint32_t i = 0; i < 16; ++i)
            dest[i] = source[i];
        *reinterpret_cast<int32_t*>(b + 0x54) -= 10;
        func_00123F20(b + 0x50, b + 0x50, b + 0x70);
        func_0027DC60(b + 0x80, b + 8);

        if (*reinterpret_cast<uint32_t*>(b + 0x10) == object->value_27A) {
            uint32_t* active = *reinterpret_cast<uint32_t**>(b + 0x0C);
            if (*active == 1) {
                func_0027C720(b + 0x100, *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(object) + 0x2E0),
                              *reinterpret_cast<uint32_t*>(b + 8));
                func_0027C6F0(b + 0x100, *reinterpret_cast<uint32_t*>(object));
                b[0x11C] = 1;
                b[0x11D] = 0;
                func_00124C48(*reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(object) + 0x110) * 5.0f,
                              0.0f,
                              *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(object) + 0x118) * 5.0f,
                              b + 0x60);
                ++*reinterpret_cast<uint32_t*>(b + 0x280);
            }
        } else {
            func_0027DAE0(b + 0x80, 1);
            func_0027DC60(b + 0x80, b + 8);
            *reinterpret_cast<uint32_t*>(b + 0x280) = 2;
        }

        if (static_cast<int8_t>(b[0x119]) != 0 && (b[0x177] & 1) != 0)
            func_00164250(1, 4, 0, b + 0x50);
    }

    write_scaled_output(b);
    return 0;
}
