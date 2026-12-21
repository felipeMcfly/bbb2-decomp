#include "ee_vu0_types.hpp"

extern "C" int32_t global_003409A4;
extern "C" int32_t func_0012E230(int32_t);
extern "C" void func_00123EF0(sceVu0FVECTOR, const sceVu0FVECTOR*, const sceVu0FVECTOR*);
extern "C" float func_00122B70(const sceVu0FVECTOR*);
extern "C" float func_002CC4C0(void);
extern "C" void func_00124200(sceVu0FVECTOR, const sceVu0FVECTOR*);
extern "C" void func_00123FF0(void*, float, const sceVu0FVECTOR*);
extern "C" void func_00123F20(sceVu0FVECTOR, const sceVu0FVECTOR*, const sceVu0FVECTOR*);
extern "C" void func_00131C70(int32_t*, uint32_t*, const sceVu0FVECTOR*);
extern "C" uint32_t func_00131F70(uint32_t, uint32_t, int32_t, uint32_t);

extern "C" uint32_t func_002915F0(int32_t mode, const sceVu0FVECTOR* first,
                                    uint32_t fallback, uint32_t output, float scale)
{
    if (global_003409A4 != 0) {
        return fallback;
    }
    unsigned char* owner = reinterpret_cast<unsigned char*>(func_0012E230(-1));
    sceVu0FVECTOR delta;
    sceVu0FVECTOR adjusted;
    func_00123EF0(delta, first,
                  reinterpret_cast<const sceVu0FVECTOR*>(owner + 0x30));
    float distance = func_00122B70(
        reinterpret_cast<const sceVu0FVECTOR*>(delta));
    float limit = func_002CC4C0();
    if (distance > limit) {
        func_00124200(delta, reinterpret_cast<const sceVu0FVECTOR*>(delta));
        func_00123FF0(delta, limit,
                      reinterpret_cast<const sceVu0FVECTOR*>(delta));
        func_00123F20(adjusted,
                      reinterpret_cast<const sceVu0FVECTOR*>(delta),
                      reinterpret_cast<const sceVu0FVECTOR*>(owner + 0x30));
    } else {
        func_00124200(adjusted, first);
    }
    int32_t quotient;
    uint32_t remainder;
    func_00131C70(&quotient, &remainder,
                  reinterpret_cast<const sceVu0FVECTOR*>(adjusted));
    int32_t product = scale * quotient;
    if (product < 0) {
        product += 0x7F;
    }
    return func_00131F70(output, fallback, product >> 7, remainder);
}
