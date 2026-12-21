#include "ee_vu0_types.hpp"
#include "game_task_layouts.hpp"

extern "C" int32_t global_003409A4;
extern "C" void* func_0012E230(int32_t index);
extern "C" void func_00123EF0(sceVu0FVECTOR* output, const sceVu0FVECTOR* source, const sceVu0FVECTOR* basis);
extern "C" float func_00122B70(const sceVu0FVECTOR* vector);
extern "C" float func_002CC4C0();
extern "C" void func_00124200(sceVu0FVECTOR* output, const sceVu0FVECTOR* input);
extern "C" void func_00123FF0(float scale, sceVu0FVECTOR* output, const sceVu0FVECTOR* source);
extern "C" void func_00123F20(sceVu0FVECTOR* output, const sceVu0FVECTOR* first, const sceVu0FVECTOR* second);
extern "C" void func_00131C70(int32_t kind, int32_t* value, uint32_t* other, const sceVu0FVECTOR* vector, float angle);
extern "C" int32_t func_001337B0(int32_t kind);
extern "C" int32_t func_00132300(int32_t kind, int32_t value, uint32_t other);
extern "C" int32_t func_00131E60(int32_t kind, void* output, int32_t value, uint32_t other);

extern "C" int32_t func_00291940(int32_t kind, const sceVu0FVECTOR* source, void* output, int32_t multiplier, float angle)
{
    int32_t result = static_cast<int32_t>(reinterpret_cast<uintptr_t>(output));
    if (global_003409A4 != 0) return result;

    void* transform = func_0012E230(-1);
    sceVu0FVECTOR temporary;
    sceVu0FVECTOR clipped;
    func_00123EF0(&temporary, source, reinterpret_cast<sceVu0FVECTOR*>(reinterpret_cast<uint8_t*>(transform) + 0x30));
    float length = func_00122B70(&temporary);
    float limit = func_002CC4C0();
    if (length > limit) {
        func_00124200(&temporary, &temporary);
        func_00123FF0(limit, &temporary, &temporary);
        func_00123F20(&clipped, &temporary, reinterpret_cast<sceVu0FVECTOR*>(reinterpret_cast<uint8_t*>(transform) + 0x30));
    } else {
        clipped[0] = source[0][0]; clipped[1] = source[0][1];
        clipped[2] = source[0][2]; clipped[3] = source[0][3];
    }

    int32_t value;
    uint32_t other;
    func_00131C70(kind, &value, &other, &clipped, angle);
    int32_t scaled = value * multiplier;
    if (scaled < 0) scaled += 0x7F;
    scaled >>= 7;
    if (output == 0) {
        result = 0;
        if (func_001337B0(kind) > 2) result = func_00132300(kind, scaled, other);
    } else {
        result = func_00131E60(kind, output, scaled, other);
    }
    return result;
}
