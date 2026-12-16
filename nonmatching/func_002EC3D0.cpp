#include "ee_vu0_types.hpp"

extern "C" void* func_0012DC50(int32_t value);

extern "C" void func_002EC3D0(uint32_t unused_0, uint32_t unused_1,
                                const sceVu0FVECTOR vector)
{
    float* destination = static_cast<float*>(func_0012DC50(-1));
    destination[0x10] = vector[0];
    destination[0x11] = vector[1];
    destination[0x12] = vector[2];
    destination[0x13] = vector[3];
}
