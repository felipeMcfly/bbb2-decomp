#include "ee_integer_types.hpp"
#include "ee_leaf_types.hpp"
#include "ee_math.hpp"

extern "C" {
void func_00123EF0(EeVector128*, const EeVector128*, const EeVector128*);
float func_00122C80(const void*, const void*);
float func_00122BA8(float);
float func_00122B70(const void*);
float func_00124200(const void*, const void*);
void func_00123FF0(float, const void*, const void*);
}

extern "C" uint32_t func_0030C8E0(float radius, float lower_bound, float extra,
                                  EeVector128* state, const EeVector128* source,
                                  const EeVector128* transform)
{
    unsigned char* state_bytes = reinterpret_cast<unsigned char*>(state);
    float* state_y = reinterpret_cast<float*>(state_bytes + 4);
    float* state_scale = reinterpret_cast<float*>(state_bytes + 8);
    func_00123EF0(state, transform, source);

    float length;
    float threshold = (radius + extra) * (radius + extra);
    if (*state_y < -lower_bound) {
        EeVector128 copied = *source;
        *state = copied;
        func_00123EF0(state, transform, source);
        length = func_00122C80(state, state);
        if (threshold <= length) {
            return 0;
        }
        length = func_00122BA8(threshold - *state_y * *state_y);
        *state_y = 0.0f;
        const float offset = func_00122B70(state);
        if (func_00124200(state, state) <= 0.0f) {
            *state_scale = 1.0f;
        }
        func_00123FF0(length - offset, state, state);
        return 1;
    }

    if (*state_y > 0.0f) {
        func_00123EF0(state, transform, source);
        length = func_00122C80(state, state);
        if (threshold <= length) {
            return 0;
        }
        length = func_00122BA8(threshold - *state_y * *state_y);
        *state_y = 0.0f;
        const float offset = func_00122B70(state);
        if (func_00124200(state, state) <= 0.0f) {
            *state_scale = 1.0f;
        }
        func_00123FF0(length - offset, state, state);
        return 1;
    }

    *state_y = 0.0f;
    length = func_00122C80(state, state);
    if (radius + extra < ee_sqrt(length)) {
        return 0;
    }
    if (func_00124200(state, state) <= 0.0f) {
        *state_scale = 1.0f;
    }
    func_00123FF0((radius + extra) - ee_sqrt(length), state, state);
    return 1;
}
