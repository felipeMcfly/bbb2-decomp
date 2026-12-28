#include "ee_vu0_types.hpp"
#include "pc_native_primitives.hpp"
#include "game_record_40978.hpp"

#ifndef _WIN64
extern "C" void func_00124C48(float, float, float, sceVu0FVECTOR*);
#endif

extern "C" void func_002499E0(sceVu0FVECTOR* result)
{
    const uint32_t address = global_00340978;
    if (address == 0) {
        func_00124C48(0.0f, 0.0f, 0.0f, result);
        return;
    }

    const volatile float* source = reinterpret_cast<const volatile float*>(address + 0x320);
    for (uint32_t i = 0; i < 4; ++i) {
        (*result)[i] = source[i];
    }
}
