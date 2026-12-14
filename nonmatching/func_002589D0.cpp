#include "ee_leaf_types.hpp"

extern "C" void func_00123ef0(EeVector128*, const void*, const void*);
extern "C" void func_00123e50(EeVector128*, const void*);
extern "C" void func_00124100(EeVector128*, const EeVector128*, const EeVector128*);
extern "C" void func_00124c48(float, float, float, EeVector128*);
extern "C" float func_00124200(EeVector128*, EeVector128*);
extern "C" float func_00122c80(const EeVector128*, const EeVector128*);
extern "C" float func_00122ca8(float);
extern "C" float func_0026dbf0(float, float, uint32_t, uint32_t);
extern "C" void func_001232e0(float, void*);
extern "C" void func_00124090(void*, void*, void*);
extern "C" void func_00123538(float, void*);

static inline float move_angle_toward(float current, float target)
{
    const float pi = 3.1415927f;
    const float two_pi = 6.2831855f;
    float step;
    if ((current < pi) || (pi < target)) {
        if ((pi < current) || (target < pi)) {
            return func_0026dbf0(current, target, 10, 100);
        }
        step = func_0026dbf0(0.0f, (current + two_pi) - target, 10, 100);
        return step <= current ? current - step : two_pi - (step - current);
    }
    step = func_0026dbf0(0.0f, (two_pi - current) + target, 10, 100);
    const float remaining = two_pi - current;
    return step <= remaining ? current + step : step - remaining;
}

extern "C" void func_002589D0(void* self, void* output,
                               const EeVector128* vector, const void* transform)
{
    uint8_t* bytes = reinterpret_cast<uint8_t*>(self);
    EeVector128 basis;
    EeVector128 direction;
    EeVector128 up;
    EeVector128 scratch;
    float target;
    float current;
    float dot;
    float sign;

    func_00123ef0(&basis, transform, reinterpret_cast<const uint8_t*>(vector) + 0x30);
    func_00123e50(&scratch, vector);
    func_00124100(&basis, &basis, &scratch);
    func_00124c48(0.0f, -1.0f, 0.0f, &up);
    direction = basis;
    dot = func_00124200(&direction, &direction);
    (void)dot;
    dot = func_00122c80(&up, &direction);
    if (dot < 0.6f) dot = 0.6f;
    sign = direction.floats[1];
    target = func_00122ca8(dot);
    if (sign > 0.0f) target = 6.2831855f - target;
    current = *reinterpret_cast<float*>(bytes + 0x358);
    *reinterpret_cast<float*>(bytes + 0x358) = move_angle_toward(current, target);
    func_001232e0(*reinterpret_cast<float*>(bytes + 0x358), &scratch);
    func_00124090(output, &scratch, output);

    func_00124c48(0.0f, -1.0f, 0.0f, &up);
    direction = basis;
    dot = func_00124200(&direction, &direction);
    (void)dot;
    dot = func_00122c80(&up, &direction);
    if (dot < 0.8f) dot = 0.8f;
    sign = direction.floats[0];
    target = func_00122ca8(dot);
    if (sign < 0.0f) target = 6.2831855f - target;
    current = *reinterpret_cast<float*>(bytes + 0x354);
    *reinterpret_cast<float*>(bytes + 0x354) = move_angle_toward(current, target);
    func_00123538(*reinterpret_cast<float*>(bytes + 0x354), &scratch);
    func_00124090(output, &scratch, output);
}
