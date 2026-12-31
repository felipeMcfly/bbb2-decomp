#include "ee_leaf_types.hpp"

extern "C" void func_00142800(uint32_t, uint32_t);
extern "C" int32_t func_0014A370(float, void*, const void*, uint32_t, uint32_t);
extern "C" void func_0014B1E0(uint32_t, uint32_t);

extern "C" void func_00208410(unsigned char* self)
{
    unsigned char* state = *reinterpret_cast<unsigned char**>(self + 0xB8);
    float input[4];
    float output[8]{};
    *reinterpret_cast<uint32_t*>(&input[0]) = *reinterpret_cast<uint32_t*>(state + 0x40);
    input[1] = *reinterpret_cast<float*>(state + 0x44);
    *reinterpret_cast<uint32_t*>(&input[2]) = *reinterpret_cast<uint32_t*>(state + 0x48);
    *reinterpret_cast<uint32_t*>(&input[3]) = *reinterpret_cast<uint32_t*>(state + 0x4C);
    func_00142800(0, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(state)));
    input[1] -= 1.0f;
    if (func_0014A370(50.0f, output, input, 0x880, 1) != 0) {
        float factor = (50.0f - (output[1] - *reinterpret_cast<float*>(state + 0x44))) * 0.02f;
        *reinterpret_cast<float*>(self + 0x30C) = *reinterpret_cast<float*>(self + 0x268) * 10.0f * factor;
        *reinterpret_cast<float*>(self + 0x310) = *reinterpret_cast<float*>(self + 0x268) * 10.0f * factor;
        *reinterpret_cast<float*>(self + 0x320) = factor * 0.3f;
        *reinterpret_cast<uint32_t*>(self + 0x2F0) = *reinterpret_cast<uint32_t*>(&output[0]);
        *reinterpret_cast<float*>(self + 0x2F4) = output[1];
        *reinterpret_cast<uint32_t*>(self + 0x2F8) = *reinterpret_cast<uint32_t*>(&output[2]);
        *reinterpret_cast<uint32_t*>(self + 0x2FC) = *reinterpret_cast<uint32_t*>(&output[3]);
        func_0014B1E0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self + 0x2F0)), 0x2D);
    }
}
