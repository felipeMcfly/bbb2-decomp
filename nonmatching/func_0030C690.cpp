#include "ee_math.hpp"
#include "ee_integer_types.hpp"
#include "ee_vu0_types.hpp"

extern "C" void func_00123EF0(sceVu0FVECTOR*, const sceVu0FVECTOR*, const sceVu0FVECTOR*);
extern "C" float func_00122C80(const sceVu0FVECTOR*, const sceVu0FVECTOR*);
extern "C" float func_00122BA8(float);
extern "C" float func_00122B70(const sceVu0FVECTOR*);
extern "C" float func_00124200(const sceVu0FVECTOR*, const sceVu0FVECTOR*);
extern "C" void func_00123FF0(float, sceVu0FVECTOR*, const sceVu0FVECTOR*);

extern "C" int32_t func_0030C690(float radius, float lower, float upper, float offset,
                                  sceVu0FVECTOR* result, const sceVu0FVECTOR* first,
                                  const sceVu0FVECTOR* second)
{
    sceVu0FVECTOR boundary;
    float distance;
    float limit = (radius + upper) * (radius + upper);
    float amount;

    if ((*first)[1] < (*second)[1] - offset) {
        boundary[0] = (*second)[0]; boundary[1] = (*second)[1] - offset;
        boundary[2] = (*second)[2]; boundary[3] = (*second)[3];
        func_00123EF0(result, &boundary, first);
        distance = func_00122C80(result, result);
        if (limit <= distance) return 0;
        amount = func_00122BA8(limit - (*result)[1] * (*result)[1]);
        (*result)[1] = 0.0f;
        distance = func_00122B70(result);
        if (func_00124200(result, result) <= 0.0f) (*result)[2] = 1.0f;
        func_00123FF0(amount - distance, result, result);
        return 1;
    }
    if ((*second)[1] < (*first)[1] - lower) {
        boundary[0] = (*first)[0]; boundary[1] = (*first)[1] - lower;
        boundary[2] = (*first)[2]; boundary[3] = (*first)[3];
        func_00123EF0(result, second, &boundary);
        distance = func_00122C80(result, result);
        if (limit <= distance) return 0;
        amount = func_00122BA8(limit - (*result)[1] * (*result)[1]);
        (*result)[1] = 0.0f;
        distance = func_00122B70(result);
        if (func_00124200(result, result) <= 0.0f) (*result)[2] = 1.0f;
        func_00123FF0(amount - distance, result, result);
        return 1;
    }
    func_00123EF0(result, second, first);
    (*result)[1] = 0.0f;
    distance = func_00122C80(result, result);
    if (radius + upper < ee_sqrt(distance)) return 0;
    amount = func_00124200(result, result);
    if (amount <= 0.0f) (*result)[2] = 1.0f;
    func_00123FF0(radius + upper - ee_sqrt(distance), result, result);
    return 1;
}
