#include "ee_integer_types.hpp"
#include "game_leaf_record_27bf.hpp"

extern "C" void func_00123EF0(sceVu0FVECTOR output, uint32_t vector, uint32_t scalar);
extern "C" float func_00122C80(const sceVu0FVECTOR a, const sceVu0FVECTOR b);
extern "C" void func_00124200(sceVu0FVECTOR output, const sceVu0FVECTOR input);
extern "C" void func_00123FF0(uint32_t scale, sceVu0FVECTOR output, const sceVu0FVECTOR input);
extern "C" void func_00123F20(sceVu0FVECTOR output, const sceVu0FVECTOR a, uint32_t b);
extern "C" float func_0030C0D0(const sceVu0FVECTOR input);
extern "C" void func_00123408(float value, sceVu0FMATRIX output);
extern "C" void func_00124100(sceVu0FVECTOR output, const sceVu0FVECTOR a, const sceVu0FMATRIX b);
extern "C" float func_001189F0(float value);
extern "C" float func_00122B70(const sceVu0FVECTOR input);

extern "C" int32_t func_0027BB40(GameLeafRecord27BFB0* record, const GameLeafRecord27BFB0* target)
{
    sceVu0FVECTOR delta;
    sceVu0FVECTOR projected;
    sceVu0FVECTOR target_delta;
    sceVu0FMATRIX rotation;
    float distance_squared;
    float angle;

    func_00123EF0(delta, *reinterpret_cast<const uint32_t*>(reinterpret_cast<const uint8_t*>(target) + 0x0C), record->value_148);
    distance_squared = func_00122C80(delta, delta);
    if (distance_squared < 400.0f)
        return 0;
    if (record->value_160 <= 0.0f)
        return -1;
    func_00124200(projected, record->vector_150);
    func_00123FF0(0x43480000, projected, projected);
    func_00123F20(projected, projected, record->value_148);
    func_00123EF0(delta, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(projected)), record->value_148);
    func_00123EF0(target_delta, *reinterpret_cast<const uint32_t*>(reinterpret_cast<const uint8_t*>(target) + 0x0C), record->value_148);
    angle = func_0030C0D0(delta);
    func_00123408(-angle, rotation);
    func_00124100(delta, delta, rotation);
    func_00124100(target_delta, target_delta, rotation);
    if (target_delta[1] <= 0.0f || delta[1] + 10.0f <= target_delta[1] || func_001189F0(target_delta[0]) > 15.0f)
        angle = -1.0f;
    else
        angle = func_00122B70(target_delta);
    return angle >= 0.0f ? static_cast<int32_t>(angle / record->value_160) : -1;
}
