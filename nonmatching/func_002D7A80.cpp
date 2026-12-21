#include "ee_vu0_types.hpp"

extern "C" void func_00123EF0(
    sceVu0FVECTOR* destination,
    const sceVu0FVECTOR* first,
    const sceVu0FVECTOR* second);
extern "C" float func_00122B70(const sceVu0FVECTOR* vector);
extern "C" void func_00124200(
    sceVu0FVECTOR* destination,
    const sceVu0FVECTOR* source);
extern "C" void func_00123FF0(
    float scale,
    sceVu0FVECTOR* destination,
    const sceVu0FVECTOR* source);
extern "C" void func_00123F20(
    sceVu0FVECTOR* destination,
    const sceVu0FVECTOR* first,
    const sceVu0FVECTOR* second);

extern "C" int32_t func_002D7A80(
    float threshold,
    sceVu0FVECTOR* first,
    sceVu0FVECTOR* second)
{
    sceVu0FVECTOR adjusted;
    for (int component = 0; component < 4; ++component)
    {
        adjusted[component] = (*second)[component];
    }

    func_00123EF0(&adjusted, &adjusted, first);
    const float length = func_00122B70(&adjusted);
    if (length >= threshold)
    {
        return 0;
    }

    func_00124200(&adjusted, &adjusted);
    func_00123FF0((threshold - length) * 0.5f, &adjusted, &adjusted);
    func_00123EF0(first, first, &adjusted);
    func_00123F20(second, second, &adjusted);
    return 1;
}
