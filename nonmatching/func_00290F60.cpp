#include "ee_integer_types.hpp"
#include "pc_native_primitives.hpp"
#include "ee_leaf_types.hpp"

extern "C" {
void func_00123DA0(void*, const float*);
#ifndef _WIN64
void func_00124C48(float, float, float, float*);
#endif
void func_00124048(void*, const float*, const void*);
void func_001240D0(float*, const float*, const void*);
float func_00122C80(const void*, const void*);
float func_00124200(const void*, const void*);
}

extern "C" uint32_t func_00290F60(float* box, float* oriented_box)
{
    EeVector128 transform;
    float positive_corner[4];
    float negative_corner[4];
    float bounds_max[4];
    float bounds_min[4];
    unsigned char matrix_a[0x40];
    unsigned char matrix_b[0x40];

    func_00123DA0(matrix_a, box + 8);
    func_00124C48(oriented_box[0] + oriented_box[3],
                  oriented_box[1] + oriented_box[4],
                  oriented_box[2] + oriented_box[5], positive_corner);
    func_00124C48(oriented_box[0] - oriented_box[3],
                  oriented_box[1] - oriented_box[4],
                  oriented_box[2] - oriented_box[5], negative_corner);
    func_00124048(matrix_b, oriented_box + 8, matrix_a);
    func_001240D0(positive_corner, positive_corner, matrix_b);
    func_001240D0(negative_corner, negative_corner, matrix_b);
    for (int32_t axis = 0; axis < 3; ++axis) {
        const float positive = positive_corner[axis];
        const float negative = negative_corner[axis];
        if (positive <= negative) {
            bounds_min[axis] = positive;
            bounds_max[axis] = negative;
        } else {
            bounds_min[axis] = negative;
            bounds_max[axis] = positive;
        }
    }

    if (box[0] - box[3] > bounds_max[0] ||
        bounds_max[1] < box[1] - box[4] ||
        bounds_max[2] < box[2] - box[5] ||
        box[0] + box[3] < bounds_min[0] ||
        box[1] + box[4] < bounds_min[1] ||
        box[2] + box[5] < bounds_min[2]) {
        return 0;
    }
    if (box[6] == 0.0f && box[7] == 0.0f) {
        return 1;
    }
    if (oriented_box[6] == 0.0f && oriented_box[7] == 0.0f) {
        return 1;
    }

    func_00124C48(box[6], 0.0f, box[7], transform.floats);
    EeVector128 other_axis;
    func_00124C48(oriented_box[6], 0.0f, oriented_box[7], other_axis.floats);
    func_00124200(&transform, &transform);
    func_00124200(&other_axis, &other_axis);
    if (func_00122C80(&transform, &other_axis) <= 0.25f) {
        return 1;
    }
    return 0;
}
