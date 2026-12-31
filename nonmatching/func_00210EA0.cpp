#include "ee_integer_types.hpp"

extern "C" void func_0027DBF0(void*);
extern "C" int32_t func_0014A370(float, void*, const void*, uint32_t, uint32_t);
extern "C" void func_0014B1E0(uint32_t, uint32_t);
extern "C" int func_00210EA0(void* object)
{
    unsigned char* p=static_cast<unsigned char*>(object); const auto* origin = reinterpret_cast<const float*>(p + 0x40);
    float pair[4] = {origin[0], origin[1] - 1.0f, origin[2], origin[3]};
    func_0027DBF0(p + 0xA0);
    float value[8]{};
    if (!func_0014A370(1000.0f,value,pair,0x880,1)) return 0;
    for (;;) {
        float scale=10.0f; *reinterpret_cast<float*>(p+0x2DC)=scale*(*reinterpret_cast<float*>(p+0x2A4));
        *reinterpret_cast<float*>(p+0x2E0)=scale*(*reinterpret_cast<float*>(p+0x2A4));
        *reinterpret_cast<unsigned int*>(p+0x2F0)=0x3E99999A;
        for (int i=0;i<4;++i) *reinterpret_cast<float*>(p+0x2C0+4*i)=value[i];
        func_0014B1E0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p + 0x2C0)), 0x2D);
        if (!*reinterpret_cast<float*>(p+0x2A4)) break;
    }
    return 1;
}
