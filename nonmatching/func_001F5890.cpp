#include "ee_vu0_types.hpp"
#include "ee_integer_types.hpp"

extern "C" int32_t func_0027C1A0(void*);
extern "C" void func_00123F20(void*, const void*, const void*);
extern "C" void func_00123FF0(float, const void*, void*);
extern "C" int32_t func_0027DC60(void*, const void*);
extern "C" void func_0013F530();
extern "C" sceVu0FVECTOR* func_00149BF0(void*, int32_t, int32_t);
extern "C" void func_00123EF0(void*, const void*, const void*);

extern "C" int32_t func_001F5890(uint8_t* object)
{
    if (func_0027C1A0(object + 0x140) != 0)
    {
        func_0013F530();
        return 0;
    }

    func_00123F20(object + 0x30, object + 0x30, object + 0x80);
    func_00123F20(object + 0x70, object + 0x70, object + 0x80);
    func_00123FF0(0.8f, object + 0x80, object + 0x80);
    if (func_0027DC60(object + 0xB0, object + 0x40) != 0)
        func_0013F530();

    for (int32_t index = 0; index < 4; ++index)
    {
        sceVu0FVECTOR* source = func_00149BF0(object + 0xB0, 0, 3 - index);
        sceVu0FVECTOR temporary;
        for (int32_t lane = 0; lane < 4; ++lane)
            temporary[lane] = (*source)[lane];
        uint8_t* entry = object + 0x168 + index * 0x30;
        func_00123EF0(entry, temporary, object + 0x70);
        *reinterpret_cast<float*>(entry + 0x20) =
            *reinterpret_cast<float*>(object + 0xA0) * 4.0f;
    }
    return 0;
}
