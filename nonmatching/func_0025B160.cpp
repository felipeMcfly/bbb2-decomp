#include "ee_vu0_types.hpp"

extern "C" void func_00234B90(const uint32_t* value);

extern "C" void func_0025B160(const sceVu0FVECTOR* source)
{
    sceVu0FVECTOR adjusted;
    adjusted[0] = (*source)[0];
    adjusted[1] = (*source)[1] - 15.0f;
    adjusted[2] = (*source)[2];
    adjusted[3] = (*source)[3];
    func_00234B90(reinterpret_cast<const uint32_t*>(adjusted));
}