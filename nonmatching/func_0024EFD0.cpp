#include "ee_vu0_types.hpp"

extern "C" int32_t func_0024C590(...);
extern "C" void func_001C0E00(uint32_t*);
extern "C" void func_001236E8(void*, int16_t, int16_t, int16_t);
extern "C" void func_001485E0(uint32_t, const void*);
extern "C" void func_001265F0(...);
extern "C" void func_00142800(uint32_t, uint32_t);
extern "C" void func_001427A0(int32_t, uint32_t);
extern "C" void func_001484E0(void*, float, float, float, float);
extern "C" void func_001484C0(float, float, float, float, uint32_t);
extern "C" float func_001C0AD0(void);
extern "C" float func_001C0AA0(void);
extern "C" void func_001485D0(void*, float, float);
extern "C" volatile float global_00340300;

extern "C" void func_0024EFD0(void* object)
{
    if (func_0024C590() == 2) return;
    func_0024C590();
    uint8_t* bytes = reinterpret_cast<uint8_t*>(object);
    uint32_t* words = reinterpret_cast<uint32_t*>(object);
    if ((bytes[0x4BC] & 1) != 0) return;

    sceVu0FMATRIX matrix;
    uint32_t state[35];
    func_001C0E00(state);
    const auto first = static_cast<int16_t>(state[15]);
    const auto second = static_cast<int16_t>(state[15] >> 16);
    func_001236E8(matrix, first, second, 0);
    matrix[3][3] = 1.0f;
    func_001485E0(words[0x290 / 4], matrix);

    uint8_t alphaFlag = bytes[0x4BE];
    if ((alphaFlag & 0x20) != 0) {
        func_001265F0(0, 0x28, 0x24F260, object);
    } else {
        func_00142800(0, words[0x290 / 4]);
    }
    uint8_t renderFlag = bytes[0x4BA];
    if ((renderFlag & 0x20) == 0) func_001427A0(0, words[0x290 / 4]);

    uint8_t fade = bytes[0x3CA];
    float factor = 1.0f;
    if (fade != 0) {
        bytes[0x3CA] = static_cast<uint8_t>(fade - 1);
        factor = 1.0f - static_cast<float>(fade) / 15.0f;
    }
    bool dim = (bytes[0x48F] & 0x20) != 0;
    if (dim) factor *= *reinterpret_cast<float*>(bytes + 0x378);
    void* render_object = reinterpret_cast<void*>(words[0x290 / 4]);
    if (dim || fade != 0) {
        func_001484E0(render_object, 1.0f, 1.0f, 1.0f, factor);
        func_001484C0(1.0f, 1.0f, 1.0f, factor,
                      static_cast<uint32_t>(reinterpret_cast<uintptr_t>(render_object)));
    } else {
        func_001484C0(1.0f, 1.0f, 1.0f, 1.0f,
                      static_cast<uint32_t>(reinterpret_cast<uintptr_t>(render_object)));
    }
    float color_input = func_001C0AD0();
    *reinterpret_cast<float*>(bytes + 0x4B0) = color_input;
    float intensity = func_001C0AA0();
    *reinterpret_cast<float*>(bytes + 0x4B4) = intensity;
    if (intensity == 0.0f) *reinterpret_cast<uint32_t*>(bytes + 0x4B4) = 0x3C23D70A;

    if ((bytes[0x496] & 0x02) != 0) {
        float delta = *reinterpret_cast<float*>(bytes + 0xF4) - *reinterpret_cast<float*>(bytes + 0x144);
        if (delta < 0.0f) delta = 0.0f;
        factor *= 1.0f - delta / global_00340300;
    }
    func_001485D0(render_object, color_input,
                  *reinterpret_cast<float*>(bytes + 0x4B4) * factor);
}
