#include "ee_vu0_types.hpp"

extern "C" int32_t func_002DB660(uint32_t* output, int32_t capacity, uint32_t key, int32_t flags, int32_t mode);
extern "C" void func_002DAFC0(void* object, uint32_t key, uint32_t value);
extern "C" void func_0012E7C0(float value, int32_t mode);
extern "C" void func_0012E720(uint32_t a, uint32_t b, uint32_t c, int32_t mode);
extern "C" void func_0012E660(float value, int32_t mode);
extern "C" void func_0012C450(void* output, const void* first, const void* second);
extern "C" void func_001241C8(void* output);
extern "C" void func_00123538(float value, void* output);
extern "C" void func_00124048(const void* first, const void* second, void* output);
extern "C" void func_0012E290(const void* value, int32_t mode);
extern "C" void func_0012E140(int32_t mode);
extern "C" void func_001265F0(int32_t channel, int32_t id, const void* resource, const void* data);

extern "C" void func_002DEE20(void* object)
{
    uint8_t* bytes = (uint8_t*)object;
    uint32_t values[40];
    int32_t count = func_002DB660(values, 40, *(uint32_t*)(bytes + 0x0C), 0, 0);
    for (int32_t i = 0; i < count; ++i)
        func_002DAFC0(object, *(uint32_t*)(bytes + 8), values[i]);
    *(uint32_t*)(bytes + 0x0C) = *(uint32_t*)(bytes + 8);

    func_0012E7C0(*(float*)(bytes + 0x58), -1);
    func_0012E720(*(uint32_t*)(bytes + 0x5C), *(uint32_t*)(bytes + 0x60), *(uint32_t*)(bytes + 0x64), -1);
    func_0012E660(*(float*)(bytes + 0x54), -1);

    sceVu0FMATRIX transform;
    sceVu0FMATRIX rotation;
    sceVu0FVECTOR position;
    func_0012C450(transform, bytes + 0x20, bytes + 0x30);
    transform[3][0] += *(float*)(bytes + 0x40);
    transform[3][1] += *(float*)(bytes + 0x44);
    transform[3][2] += *(float*)(bytes + 0x48);
    func_001241C8(rotation);
    func_00123538(*(float*)(bytes + 0x50), rotation);
    func_00124048(transform, rotation, transform);
    func_0012E290(transform, -1);
    func_0012E140(-1);
    func_001265F0(0, 0x13, (const void*)0x002DF010, bytes + 0x20);
}
