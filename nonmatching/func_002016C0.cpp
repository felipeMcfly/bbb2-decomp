#include "ee_leaf_types.hpp"
#include "pc_native_primitives.hpp"

struct TransformScratch
{
    EeVector128 result;
    EeVector128 source[4];
};

extern "C" const EeVector128* func_00149BF0(void*, int32_t, int32_t);
extern "C" void func_00123EF0(EeVector128*, const EeVector128*, const void*);
#ifndef _WIN64
extern "C" void func_00124C48(EeVector128*, float, float, float);
#endif
extern "C" uint32_t func_0014ACF0(void*, uint32_t, uint32_t);
extern "C" void func_0030E140(void*);
extern "C" void func_0030E420(void*);

extern "C" int32_t func_002016C0(uint8_t* object)
{
    const EeVector128* source = func_00149BF0(object, 0, 0x15);
    TransformScratch work;
    for (int i = 0; i < 4; ++i) {
        for (int j = 0; j < 4; ++j) {
            work.source[i].words[j] = source[i].words[j];
        }
    }

    func_00123EF0(&work.result, &work.source[3], object + 0x60);
    float* target = *reinterpret_cast<float**>(object + 0xF8);
    for (int i = 0; i < 4; ++i) {
        target[0x30 / 4 + i] = work.result.floats[i];
    }

    const float* vector = work.source[2].floats;
    const float* result = work.result.floats;
    func_00124C48(&work.result, result[0] + (-12.0f * vector[0]),
                 result[1] + (-12.0f * vector[1]), result[2] + (-12.0f * vector[2]));

    target = *reinterpret_cast<float**>(object + 0xF8);
    for (int i = 0; i < 4; ++i) {
        target[0x40 / 4 + i] = work.result.floats[i];
    }
    func_0014ACF0(object + 0x160, 0xA00, 1);
    func_0030E140(object + 0xE4);
    func_0030E420(object + 0x1B0);
    return 0;
}
