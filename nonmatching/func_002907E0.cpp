#include "ee_vu0_types.hpp"
#include "pc_native_primitives.hpp"

extern "C" void func_00124200(void*, const void*);
extern "C" float func_0030C0D0(const void*);
extern "C" void func_00123408(float, void*);
extern "C" void func_00123E10(void*, const void*);
extern "C" void func_00123F20(void*, const void*, const void*);
extern "C" void func_00123EF0(void*, const void*, const void*);
extern "C" void func_00124100(void*, const void*, const void*);
#ifndef _WIN64
extern "C" void func_00124C48(float, float, float, void*);
#endif

extern "C" int func_002907E0(void* output, const void* source)
{
    unsigned char* out = static_cast<unsigned char*>(output);
    const unsigned char* src = static_cast<const unsigned char*>(source);
    *reinterpret_cast<uint32_t*>(out + 0x10) = 0;
    out[0x0E] = 0;
    const uint32_t source_owner = *reinterpret_cast<const uint32_t*>(out + 4);
    const unsigned char* owner = reinterpret_cast<const unsigned char*>(static_cast<uintptr_t>(source_owner));
    const uint8_t count = owner[0x0A];
    if (count == 0)
        return 0;

    sceVu0FVECTOR point;
    for (int i = 0; i < 4; ++i) point[i] = reinterpret_cast<const float*>(src + 0x20)[i];
    func_00124200(out + 0xA0, point);
    const float y = func_0030C0D0(out + 0xA0);
    func_00123408(y, out + 0x40);
    for (int i = 0; i < 4; ++i) point[i] = reinterpret_cast<const float*>(src + 0x30)[i];
    for (int i = 0; i < 4; ++i) reinterpret_cast<float*>(out + 0x70)[i] = point[i];
    sceVu0FVECTOR transformed;
    func_00123E10(transformed, out + 0x40);

    const unsigned char* entries = reinterpret_cast<const unsigned char*>(static_cast<uintptr_t>(*reinterpret_cast<const uint32_t*>(owner + 0x14)));
    const uint32_t transform = *reinterpret_cast<const uint32_t*>(owner + 0x10);
    float minimum[3] = {100000.0f, 100000.0f, 100000.0f};
    float maximum[3] = {-100000.0f, -100000.0f, -100000.0f};
    for (unsigned int i = 0; i < count; ++i)
    {
        const unsigned char* entry = entries + i * 0x30;
        const int16_t kind = *reinterpret_cast<const int16_t*>(entry + 0x24);
        if (kind != 0 && kind != 1) continue;
        func_00123F20(point, entry, reinterpret_cast<const void*>(static_cast<uintptr_t>(transform)));
        func_00123EF0(point, point, out + 0x70);
        func_00124100(point, point, transformed);
        const float radius = *reinterpret_cast<const float*>(entry + 0x20);
        for (int axis = 0; axis < 3; ++axis)
        {
            float value = point[axis];
            if (kind == 1)
            {
                if (value - radius < minimum[axis]) minimum[axis] = value - radius;
                if (value + radius > maximum[axis]) maximum[axis] = value + radius;
            }
            else
            {
                if (value < minimum[axis]) minimum[axis] = value;
                if (value > maximum[axis]) maximum[axis] = value;
            }
        }
        if (kind == 1)
        {
            func_00123F20(point, entry + 0x10, reinterpret_cast<const void*>(static_cast<uintptr_t>(transform)));
            func_00123EF0(point, point, out + 0x70);
            func_00124100(point, point, transformed);
            for (int axis = 0; axis < 3; ++axis)
            {
                const float value = point[axis];
                if (value - radius < minimum[axis]) minimum[axis] = value - radius;
                if (value + radius > maximum[axis]) maximum[axis] = value + radius;
            }
        }
    }
    for (int axis = 0; axis < 3; ++axis)
    {
        reinterpret_cast<float*>(out + 0x2C)[axis] = (maximum[axis] - minimum[axis]) * 0.5f;
        reinterpret_cast<float*>(out + 0x20)[axis] = reinterpret_cast<float*>(out + 0x2C)[axis] + minimum[axis];
    }
    func_00124C48(reinterpret_cast<float*>(out + 0x20)[0], 0.0f, reinterpret_cast<float*>(out + 0x20)[2], point);
    func_00124100(point, point, out + 0x40);
    func_00124200(point, point);
    if (point[0] <= 0.0f)
    {
        *reinterpret_cast<uint32_t*>(out + 0x38) = 0;
        *reinterpret_cast<uint32_t*>(out + 0x3C) = 0;
    }
    else
    {
        *reinterpret_cast<float*>(out + 0x38) = point[0];
        *reinterpret_cast<float*>(out + 0x3C) = point[1];
    }
    out[0xE0] = static_cast<unsigned char>(out[0xE0] | 1);
    out[0x0E] = owner[0x2F];
    return 1;
}
