#include "ee_vu0_types.hpp"
#include "pc_native_primitives.hpp"

extern "C" void func_00123F20(void*, const void*, const void*);
extern "C" void func_00123658(float, float, float, void*);
extern "C" int32_t func_001319B0();
#ifndef _WIN64
extern "C" void func_00124C48(float, float, float, sceVu0FVECTOR);
#endif
extern "C" void func_00124100(void*, const void*, const void*);
extern "C" void func_002D7B60(void*, const void*, float);
extern "C" void func_002D7BF0(void*, const void*, float);

extern "C" uint32_t func_002FD2E0(void* description)
{
    uint8_t* p = static_cast<uint8_t*>(description);
    uint8_t count = p[0x13];
    uint8_t* shared = reinterpret_cast<uint8_t*>(*reinterpret_cast<uint32_t*>(p + 4));
    if (count == 0) {
        uint16_t n = *reinterpret_cast<uint16_t*>(p + 0x10);
        if (n != 0 && n < 15) *reinterpret_cast<uint32_t*>(shared + 0x2C) = 0;
        return 1;
    }
    uint32_t offset = 0;
    for (uint32_t i = 0; i < count; ++i, offset += 0xA0) {
        uint8_t* item = reinterpret_cast<uint8_t*>(*reinterpret_cast<uint32_t*>(p)) + offset;
        float scale = *reinterpret_cast<float*>(p + 0x0C);
        *reinterpret_cast<float*>(item + 0x30) *= scale;
        *reinterpret_cast<float*>(item + 0x38) *= scale;
        func_00123F20(item + 0x10, item + 0x10, item + 0x30);
        func_00123658(*reinterpret_cast<float*>(item + 0x18), *reinterpret_cast<float*>(item + 0x10),
                      *reinterpret_cast<float*>(item + 0x14), item + 0x40);
        float x = static_cast<float>(func_001319B0() - 0x7FF) / 32752.0f;
        float z = static_cast<float>(func_001319B0() - 0x7FF) / 32752.0f;
        sceVu0FVECTOR rotation;
        func_00124C48(x, *reinterpret_cast<float*>(shared + 0x28), z, rotation);
        func_00124100(rotation, rotation, item + 0x40);
        func_00123F20(item, item, rotation);
        func_00123F20(rotation, reinterpret_cast<void*>(*reinterpret_cast<uint32_t*>(shared)), shared + 0x10);
        float speed = *reinterpret_cast<float*>(shared + 0x24);
        func_002D7B60(item, rotation, speed);
        func_002D7BF0(item, rotation, speed + *reinterpret_cast<float*>(shared + 0x20));
    }
    uint16_t n = *reinterpret_cast<uint16_t*>(p + 0x10);
    if (n != 0 && n < 15) *reinterpret_cast<uint32_t*>(shared + 0x2C) = 0;
    return 1;
}
