#include "ee_leaf_types.hpp"
#include "ee_vu0_types.hpp"

extern "C" void func_00234C30(float radius, const float* input)
{
    GameContextWide* context = global_00340904;
    if (!context) return;
    sceVu0FVECTOR vertex;
    vertex[0] = input[0] - radius;
    vertex[1] = input[1] - radius;
    vertex[2] = input[2];
    vertex[3] = input[3];
    if (context->queued_vector_count_630 < 0x40)
    {
        sceVu0FVECTOR* destination = reinterpret_cast<sceVu0FVECTOR*>(
            reinterpret_cast<uint8_t*>(context) + 0x230 +
            context->queued_vector_count_630 * 0x10);
        (*destination)[0] = vertex[0]; (*destination)[1] = vertex[1];
        (*destination)[2] = vertex[2]; (*destination)[3] = vertex[3];
        ++context->queued_vector_count_630;
    }
    vertex[1] += radius + radius;
    if (context->queued_vector_count_630 < 0x40)
    {
        sceVu0FVECTOR* destination = reinterpret_cast<sceVu0FVECTOR*>(
            reinterpret_cast<uint8_t*>(context) + 0x230 +
            context->queued_vector_count_630 * 0x10);
        (*destination)[0] = vertex[0]; (*destination)[1] = vertex[1];
        (*destination)[2] = vertex[2]; (*destination)[3] = vertex[3];
        ++context->queued_vector_count_630;
    }
    vertex[0] += radius + radius;
    if (context->queued_vector_count_630 < 0x40)
    {
        sceVu0FVECTOR* destination = reinterpret_cast<sceVu0FVECTOR*>(
            reinterpret_cast<uint8_t*>(context) + 0x230 +
            context->queued_vector_count_630 * 0x10);
        (*destination)[0] = vertex[0]; (*destination)[1] = vertex[1];
        (*destination)[2] = vertex[2]; (*destination)[3] = vertex[3];
        ++context->queued_vector_count_630;
    }
    vertex[1] -= radius + radius;
    vertex[0] = input[0] - radius + radius + radius;
    if (context->queued_vector_count_630 < 0x40)
    {
        sceVu0FVECTOR* destination = reinterpret_cast<sceVu0FVECTOR*>(
            reinterpret_cast<uint8_t*>(context) + 0x230 +
            context->queued_vector_count_630 * 0x10);
        (*destination)[0] = vertex[0]; (*destination)[1] = vertex[1];
        (*destination)[2] = vertex[2]; (*destination)[3] = vertex[3];
        ++context->queued_vector_count_630;
    }
}
