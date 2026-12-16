#include "ee_integer_types.hpp"
#include "ee_leaf_types.hpp"

extern "C" {
uint64_t func_002CB350(uint32_t);
uint64_t func_0027C1A0(void*);
void func_00123F20(void*, const void*, const void*);
void func_00123918(void*, const void*, const void*);
void func_00124C38(const void*, const void*);
int32_t func_00149BF0(uint32_t, int32_t, int32_t);
void func_00124610(void*, const void*);
void func_00124A20(uint32_t, const void*, const void*, const void*);
void func_00124580(void*, const void*);
void func_00123FF0(uint32_t, const void*, void*);
void func_00123EF0(void*, const void*, const void*);
float func_00123128(const void*, const void*);
void func_0013F530(void);
uint32_t func_0016F170(uint32_t, uint32_t);
void func_0027E7E0(uint32_t, uint32_t, uint32_t, void*, uint32_t, uint32_t);
void func_0027DC60(void*, void*);
}

extern "C" uint64_t func_002BC730(void* object)
{
    unsigned char* const bytes = static_cast<unsigned char*>(object);
    const uint64_t model = func_002CB350(*reinterpret_cast<uint32_t*>(bytes + 0x70));
    const uint64_t motion = func_0027C1A0(bytes + 0x100);
    if (motion == 0 && bytes[0x119] == 0) {
        EeVector128 saved_transform[2];
        EeVector128 temporary[4];
        EeVector128 position;
        for (int32_t i = 0; i < 4; ++i)
            *reinterpret_cast<uint32_t*>(bytes + 0x40 + i * 4) = *reinterpret_cast<uint32_t*>(bytes + 0x30 + i * 4);
        func_00123F20(&position, bytes + 0x30, bytes + 0x50);
        func_00123918(object, bytes + 0x40, &position);
        func_00124C38(object, &position);
        if (model != 0) {
            const int32_t record = func_00149BF0(static_cast<uint32_t>(model + 0x28C), 0, 4);
            *reinterpret_cast<uint32_t*>(&position) = *reinterpret_cast<uint32_t*>(record + 0x30);
            reinterpret_cast<uint32_t*>(&position)[1] = *reinterpret_cast<uint32_t*>(record + 0x34);
            reinterpret_cast<uint32_t*>(&position)[2] = *reinterpret_cast<uint32_t*>(record + 0x38);
            reinterpret_cast<uint32_t*>(&position)[3] = *reinterpret_cast<uint32_t*>(record + 0x3C);
            func_00124610(saved_transform, object);
            func_00123918(temporary, bytes + 0x30, &position);
            func_00124610(saved_transform + 1, temporary);
            func_00124A20(*reinterpret_cast<uint32_t*>(bytes + 0x280), saved_transform, saved_transform, saved_transform + 1);
            func_00124580(temporary, saved_transform);
            func_00123FF0(0x40A00000u, bytes + 0x50, temporary + 2);
            func_00123EF0(temporary + 3, &position, bytes + 0x30);
            if (func_00123128(bytes + 0x30, &position) <= 5.0f) {
                func_0013F530();
                return 0;
            }
        }
        float fade = *reinterpret_cast<float*>(bytes + 0x280) + 0.05f;
        *reinterpret_cast<float*>(bytes + 0x280) = fade;
        if (fade > 1.0f) *reinterpret_cast<uint32_t*>(bytes + 0x280) = 0x3F800000u;
        uint32_t counter = *reinterpret_cast<uint32_t*>(bytes + 0x284);
        if (counter % 10u == 0) {
            func_0027E7E0(func_0016F170(0x3000, 4), func_0016F170(0x3000, 1), 0, object, 0, 0);
            counter = *reinterpret_cast<uint32_t*>(bytes + 0x284);
        }
        if ((counter & 3u) == 0)
            func_0027E7E0(func_0016F170(0x3000, 0), func_0016F170(0x3000, 1), 3, object, 0, 0);
        ++*reinterpret_cast<uint32_t*>(bytes + 0x284);
        func_0027DC60(bytes + 0x80, object);
    } else {
        func_0013F530();
    }
    return 0;
}
