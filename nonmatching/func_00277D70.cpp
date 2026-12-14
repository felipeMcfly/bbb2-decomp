#include "ee_math.hpp"
#include "ee_leaf_types.hpp"

extern "C" uint32_t func_002599a0(void*, uint32_t);
extern "C" int32_t func_002771d0(void*, uint16_t);
extern "C" int32_t func_00276bd0(void*);
extern "C" void func_00124260(EeVector128*);
extern "C" int32_t func_002c6760(uint16_t);
extern "C" int32_t func_002c6710(uint16_t);
extern "C" void func_00124c48(float, float, float, EeVector128*);
extern "C" void func_00122b70(EeVector128*);
extern "C" uint32_t func_0024b790(void);
extern "C" void func_00124100(EeVector128*, EeVector128*, uint32_t);
extern "C" void func_00124200(EeVector128*, EeVector128*);
extern "C" void func_00123ff0(float, EeVector128*, EeVector128*);
extern "C" void func_00123f20(EeVector128*, EeVector128*, EeVector128*);
extern "C" void func_0025b6c0(void*, EeVector128*);

extern "C" int32_t func_00277D70(void* object, uint32_t state, uint16_t selector)
{
    uint8_t* bytes = reinterpret_cast<uint8_t*>(object);
    const uint32_t phase = state & 0xFF;
    int32_t result = 0;

    if ((bytes[0x48C] & 2) != 0) {
        const int32_t current = *reinterpret_cast<int8_t*>(bytes + 0x27E);
        if (current != static_cast<int32_t>(phase) - 1 && current != static_cast<int32_t>(phase)) {
            return 0;
        }
        bytes[0x48C] = static_cast<uint8_t>((bytes[0x48C] & 0xFE) | 1);
        bytes[0x48C] &= 0xF7;
        bytes[0x495] &= 0xBF;
        *reinterpret_cast<float*>(bytes + 0x350) = func_002599a0(object, 0x307);
        *reinterpret_cast<int8_t*>(bytes + 0x27E) += 1;
    }

    bytes[0x4C2] = static_cast<uint8_t>((bytes[0x4C2] & 0xEF) | 0x10);
    result = func_002771d0(object, selector);
    if (result == 0) result = func_00276bd0(object);
    if (result == 0) {
        EeVector128 local;
        EeVector128* velocity = reinterpret_cast<EeVector128*>(bytes + 0x130);
        if (*reinterpret_cast<int8_t*>(bytes + 0x280) == 0) {
            func_00124260(&local);
            const uint16_t angle = *reinterpret_cast<uint16_t*>(bytes + 0x0E);
            func_00124c48(static_cast<float>(func_002c6760(angle)), 0.0f,
                          static_cast<float>(-func_002c6710(angle)), &local);
            func_00122b70(&local);
            func_00122b70(&local);
            func_00124100(&local, &local, func_0024b790());
            func_00124200(&local, &local);
            func_00123ff0(func_002599a0(object, 0x308), velocity, &local);
        }
        float x = *reinterpret_cast<float*>(bytes + 0x130);
        float z = *reinterpret_cast<float*>(bytes + 0x138);
        float length = ee_sqrt(x * x + z * z);
        const float maximum = *reinterpret_cast<float*>(bytes + 0x350);
        if (maximum < length) {
            const float ratio = maximum / length;
            *reinterpret_cast<float*>(bytes + 0x130) = (x - x * ratio) * 0.8f + x * ratio;
            z *= ratio;
            *reinterpret_cast<float*>(bytes + 0x138) =
                (*reinterpret_cast<float*>(bytes + 0x138) - z) * 0.8f + z;
        }
        *reinterpret_cast<float*>(bytes + 0x130) *= func_002599a0(object, 0x309);
        *reinterpret_cast<float*>(bytes + 0x138) *= func_002599a0(object, 0x309);
        *reinterpret_cast<float*>(bytes + 0x134) += func_002599a0(object, 0x30A);
        if ((bytes[0x495] & 0x80) != 0) *reinterpret_cast<float*>(bytes + 0x134) = 0.0f;
        result = 0x13;
        if ((bytes[0x496] & 1) != 0) {
            func_0025b6c0(object, velocity);
            result = 8;
        }
    }
    if ((bytes[0x496] & 1) != 0) result = 8;
    bytes[0x48C] &= 0xFE;
    return result;
}
