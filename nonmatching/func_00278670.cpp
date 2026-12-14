#include "ee_math.hpp"
#include "ee_leaf_types.hpp"

extern "C" void func_0025b6c0(void*, EeVector128*);
extern "C" void func_00124260(EeVector128*);
extern "C" int32_t func_002c6760(uint16_t);
extern "C" int32_t func_002c6710(uint16_t);
extern "C" void func_00124c48(float, float, float, EeVector128*);
extern "C" void func_00122b70(EeVector128*);
extern "C" uint32_t func_0024b790(void);
extern "C" void func_00124100(EeVector128*, EeVector128*, uint32_t);
extern "C" void func_00124200(EeVector128*, EeVector128*);
extern "C" float func_002599a0(void*, uint32_t);
extern "C" void func_00123ff0(float, EeVector128*, EeVector128*);
extern "C" void func_00123f20(EeVector128*, EeVector128*, EeVector128*);

extern "C" uint32_t func_00278670(float x_scale, float y_scale,
                                    void* object, char apply_rotation)
{
    uint8_t* bytes = reinterpret_cast<uint8_t*>(object);
    EeVector128 local;
    EeVector128 direction;
    uint32_t result = 0;
    float x;
    float z;
    float length;
    float factor;

    if ((bytes[0x48C] & 2) != 0) {
        bytes[0x48C] = static_cast<uint8_t>((bytes[0x48C] & 0xFE) | 1);
        if (apply_rotation == 0) {
            func_00124260(&local);
            direction = *reinterpret_cast<EeVector128*>(bytes + 0x110);
            if (*reinterpret_cast<int8_t*>(bytes + 0x280) == 0) {
                const uint16_t angle = *reinterpret_cast<uint16_t*>(bytes + 0x0E);
                const int32_t sin_value = func_002c6760(angle);
                const int32_t cos_value = func_002c6710(angle);
                func_00124c48(static_cast<float>(sin_value), 0.0f,
                              static_cast<float>(-cos_value), &local);
                func_00122b70(&local);
                func_00122b70(&local);
                func_00124100(&local, &local, func_0024b790());
                func_00124200(&local, &local);
                direction = *reinterpret_cast<EeVector128*>(bytes + 0x110);
            }
            factor = func_002599a0(object, 0x308);
            func_00123ff0(factor, &local, &local);
            func_00123f20(reinterpret_cast<EeVector128*>(bytes + 0x130),
                          reinterpret_cast<EeVector128*>(bytes + 0x130), &local);

            x = *reinterpret_cast<float*>(bytes + 0x130);
            z = *reinterpret_cast<float*>(bytes + 0x138);
            length = x * x + z * z;
            // The export's SQRT is applied before the maximum-speed clamp.
            length = static_cast<float>(ee_sqrt(length));
            if (*reinterpret_cast<float*>(bytes + 0x350) < length) {
                factor = *reinterpret_cast<float*>(bytes + 0x350) / length;
                *reinterpret_cast<float*>(bytes + 0x130) =
                    (x - x * factor) * 0.8f + x * factor;
                z = z * factor;
                *reinterpret_cast<float*>(bytes + 0x138) =
                    (*reinterpret_cast<float*>(bytes + 0x138) - z) * 0.8f + z;
            }
        }
        factor = func_002599a0(object, 0x309);
        *reinterpret_cast<float*>(bytes + 0x130) *= x_scale * factor;
        factor = func_002599a0(object, 0x309);
        *reinterpret_cast<float*>(bytes + 0x138) *= x_scale * factor;
        factor = func_002599a0(object, 0x30A);
        *reinterpret_cast<float*>(bytes + 0x134) += y_scale * factor;
        if ((bytes[0x495] & 0x80) != 0) {
            *reinterpret_cast<float*>(bytes + 0x134) = 0.0f;
        }
        func_00123f20(reinterpret_cast<EeVector128*>(bytes + 0x0F0),
                      reinterpret_cast<EeVector128*>(bytes + 0x0F0),
                      reinterpret_cast<EeVector128*>(bytes + 0x130));
        if ((bytes[0x496] & 1) != 0) {
            func_0025b6c0(object, reinterpret_cast<EeVector128*>(bytes + 0x130));
            result = 8;
        }
        bytes[0x48C] &= 0xFE;
    }
    return result;
}
