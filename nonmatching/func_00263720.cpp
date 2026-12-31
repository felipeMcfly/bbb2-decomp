#include "ee_leaf_types.hpp"
#include "pc_native_primitives.hpp"

extern "C" int32_t func_00276BD0(void*);
extern "C" int32_t func_002600F0(void*, int32_t);
extern "C" void func_0025EE20(void*);
extern "C" void func_00267800(void*, int32_t);
extern "C" void func_00291940(uint32_t, int32_t, void*, int32_t, int32_t);
extern "C" void func_0025EE30(void*, uint32_t);
#ifndef _WIN64
extern "C" void func_00124C48(float, float, float, EeVector128*);
#endif
extern "C" float func_00124200(const EeVector128*, const EeVector128*);
extern "C" float func_00122C80(const EeVector128*, const EeVector128*);
extern "C" void func_00123FF0(float, EeVector128*, const EeVector128*);
extern "C" uint32_t func_0016F1B0(void);
extern "C" void* func_0030C270(void*, int32_t);
extern "C" void func_0025AF10(void*, uint16_t, int32_t);
extern "C" void func_0027EF30(uint32_t, const EeVector128*, int32_t, int32_t);
extern "C" void func_00164250(int32_t, int32_t, int32_t, void*);
extern "C" int32_t func_00266FC0(void*, int32_t, int32_t, int32_t, int32_t,
                                  int32_t, int32_t, int32_t);

extern "C" int32_t func_00263720(void* object)
{
    unsigned char* bytes = static_cast<unsigned char*>(object);
    int32_t result = 0;

    if (*reinterpret_cast<int8_t*>(bytes + 0x27E) == 1)
    {
        if (func_00276BD0(object) != 0)
        {
            result = func_002600F0(object, 0x13);
            return result;
        }
        func_0025EE20(object);
        int32_t elapsed = *reinterpret_cast<int32_t*>(bytes + 0xA48);
        *reinterpret_cast<int32_t*>(bytes + 0xA48) = elapsed + 1;
        if (elapsed >= 0x1E)
        {
            uint8_t flag = bytes[0x48E];
            func_00267800(object, 0);
            bytes[0x48E] = static_cast<uint8_t>((bytes[0x48E] & 0xDFu) |
                (((flag & 0x20u) != 0) ? 0x20u : 0u));
            ++*reinterpret_cast<int8_t*>(bytes + 0x27E);
        }
    }
    else if (*reinterpret_cast<int8_t*>(bytes + 0x27E) == 0)
    {
        EeVector128* position = reinterpret_cast<EeVector128*>(bytes + 0xF0);
        EeVector128 direction;
        EeVector128* direction_source = reinterpret_cast<EeVector128*>(bytes + 0x3F0);
        func_00291940(0x428C0000u, 0x20, position, 0, 0x80);

        uint8_t cycle = bytes[0x495];
        if ((cycle & 7u) == 0)
            bytes[0x495] = static_cast<uint8_t>((cycle & 0xF8u) | ((cycle + 1u) & 7u));

        func_00124C48(-direction_source->floats[0], 0.0f,
                      -direction_source->floats[2], &direction);
        if (func_00124200(&direction, &direction) <= 0.0f)
            direction.words[2] = 0x3F800000u;

        float facing = func_00122C80(
            reinterpret_cast<EeVector128*>(bytes + 0x110), &direction);
        if (facing < 0.0f)
        {
            func_0025EE30(object, 0x8033u);
            func_00123FF0(-1.0f, reinterpret_cast<EeVector128*>(bytes + 0x110),
                          &direction);
            bytes[0x48E] &= static_cast<uint8_t>(~0x20u);
        }
        else
        {
            func_0025EE30(object, 0x8034u);
            *reinterpret_cast<EeVector128*>(bytes + 0x110) = direction;
            bytes[0x48E] = static_cast<uint8_t>((bytes[0x48E] & 0xDFu) | 0x20u);
        }

        void* asset_set = reinterpret_cast<void*>(static_cast<uintptr_t>(func_0016F1B0()));
        void* asset = func_0030C270(asset_set, 8);
        func_0025AF10(object, *reinterpret_cast<uint16_t*>(
            static_cast<unsigned char*>(asset) + 0x0E), 0);
        bytes[0x4C0] = static_cast<uint8_t>((bytes[0x4C0] & 0xFEu) | 1u);

        EeVector128* transform = *reinterpret_cast<EeVector128**>(bytes + 0x290);
        EeVector128 copy[4];
        copy[0] = transform[1];
        copy[1] = transform[2];
        copy[2] = transform[3];
        copy[3] = transform[4];
        copy[3].floats[1] -= 10.0f;
        func_0027EF30(0x26u, copy, 0, 0);
        func_00164250(0, 4, 0, position);
        *reinterpret_cast<int32_t*>(bytes + 0xA48) = 0;
        *reinterpret_cast<int32_t*>(bytes + 0xA4C) = 0;
        ++*reinterpret_cast<int8_t*>(bytes + 0x27E);
    }

    result = func_00266FC0(object, 2, 0x20D, 0x20E, 0x214, 0x20F, 0, 0);
    if (result == 0)
    {
        bytes[0x4BC] = static_cast<uint8_t>((bytes[0x4BC] & 0x7Fu) | 0x80u);
        bytes[0x495] = static_cast<uint8_t>((bytes[0x495] & 0xF7u) | 8u);
    }
    return result;
}
