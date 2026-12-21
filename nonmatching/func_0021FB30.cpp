#include "ee_integer_types.hpp"
#include "ee_vu0_types.hpp"

extern "C" void* func_002CB350(uint32_t);
extern "C" int32_t func_0027C1A0(void*);
extern "C" void func_0013F530(void);
extern "C" void func_00123F20(void*, void*, void*);
extern "C" void func_00123FF0(float, void*, void*);
extern "C" int32_t func_0027DC60(void*, void*);
extern "C" void func_0027DAE0(void*, uint32_t);
extern "C" void func_00164250(uint32_t, uint32_t, uint32_t, void*);

extern "C" int32_t func_0021FB30(void* object)
{
    uint8_t* self = static_cast<uint8_t*>(object);
    void* resource = func_002CB350(*reinterpret_cast<uint32_t*>(self + 0x5C));
    if (resource == 0) { func_0013F530(); return 0; }
    for (uint32_t lane = 0; lane < 4; ++lane)
        reinterpret_cast<float*>(self + 0x280)[lane] =
            reinterpret_cast<float*>(static_cast<uint8_t*>(resource) + 0xF0)[lane];
    if (func_0027C1A0(self + 0xF0) != 0) { func_0013F530(); return 0; }
    if (*reinterpret_cast<int32_t*>(self + 0x270) == 1)
    {
        if (func_0027DC60(self + 0x70, self) != 0) { func_0013F530(); return 0; }
    }
    else if (*reinterpret_cast<int32_t*>(self + 0x270) == 0)
    {
        func_00123F20(self + 0x30, self + 0x30, self + 0x40);
        func_00123FF0(0.6f, self + 0x40, self + 0x40);
        func_0027DC60(self + 0x70, self);
        ++*reinterpret_cast<int32_t*>(self + 0x274);
        if (*reinterpret_cast<int32_t*>(self + 0x274) > 0x14 ||
            *reinterpret_cast<uint32_t*>(self + 0x60) !=
                *reinterpret_cast<uint16_t*>(static_cast<uint8_t*>(resource) + 0x27A))
        {
            func_0027DAE0(self + 0x70, 1);
            func_0027DC60(self + 0x70, self);
            ++*reinterpret_cast<int32_t*>(self + 0x270);
        }
    }
    if (self[0x109] != 0 && (self[0x167] & 1) != 0)
        func_00164250(1, 4, 0, self + 0x30);
    float* output = *reinterpret_cast<float**>(self + 0x118);
    output[0] = *reinterpret_cast<float*>(self + 0x20) * -4.0f;
    output[1] = *reinterpret_cast<float*>(self + 0x24) * -4.0f;
    output[2] = *reinterpret_cast<float*>(self + 0x28) * -4.0f;
    return 0;
}
