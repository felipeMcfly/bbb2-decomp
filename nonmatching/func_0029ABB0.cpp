#include "ee_integer_types.hpp"
#include "ee_vu0_types.hpp"

extern "C" int32_t func_0012E230(int32_t);
extern "C" void func_00123EF0(sceVu0FVECTOR*, const sceVu0FVECTOR*, const sceVu0FVECTOR*);
extern "C" float func_00122B70(const sceVu0FVECTOR*);
extern "C" float func_002CC4C0(void);
extern "C" void func_00124200(sceVu0FVECTOR*, const sceVu0FVECTOR*);
extern "C" void func_00123FF0(float, sceVu0FVECTOR*, const sceVu0FVECTOR*);
extern "C" void func_00123F20(sceVu0FVECTOR*, const sceVu0FVECTOR*, const sceVu0FVECTOR*);
extern "C" void func_00131C70(float, int32_t*, uint32_t*, const void*);
extern "C" int32_t func_001337B0(int32_t, int32_t);
extern "C" int32_t func_00132300(int32_t, int32_t, uint32_t);
extern "C" int32_t func_00131E60(int32_t, int32_t, int32_t, uint32_t);

extern "C" void* func_0029ABB0(uint32_t* handle, const sceVu0FVECTOR* vector,
                                  uint32_t optional, int32_t scale, float magnitude)
{
    sceVu0FVECTOR adjusted;
    sceVu0FVECTOR result;
    int32_t scaled;
    uint32_t mode;
    void* output = 0;

    const uint8_t* owner = reinterpret_cast<const uint8_t*>(
        static_cast<uintptr_t>(func_0012E230(-1)));
    const sceVu0FVECTOR* reference =
        reinterpret_cast<const sceVu0FVECTOR*>(owner + 0x30);
    func_00123EF0(&adjusted, vector, reference);
    const float length = func_00122B70(&adjusted);
    const float limit = func_002CC4C0();
    if (limit < length) {
        func_00124200(&adjusted, &adjusted);
        func_00123FF0(limit, &adjusted, &adjusted);
        func_00123F20(&result, &adjusted,
                      reference);
    } else {
        result[0] = (*vector)[0];
        result[1] = (*vector)[1];
        result[2] = (*vector)[2];
        result[3] = (*vector)[3];
    }

    func_00131C70(magnitude, &scaled, &mode, &result);
    scaled *= scale;
    if (scaled < 0)
        scaled += 0x7F;
    scaled >>= 7;
    if (optional == 0) {
        if (func_001337B0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(handle)), scaled) > 2)
            output = reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(
                func_00132300(static_cast<int32_t>(reinterpret_cast<uintptr_t>(handle)), scaled, 0x40))));
    } else {
        output = reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(
            func_00131E60(static_cast<int32_t>(reinterpret_cast<uintptr_t>(handle)), optional, scaled, 0x40))));
    }
    return output;
}
