#include "ee_vu0_types.hpp"

extern "C" void func_002B4BC0(const uint8_t* object, sceVu0FVECTOR* output)
{
    const sceVu0FVECTOR* input =
        reinterpret_cast<const sceVu0FVECTOR*>(object + 0x20);
    (*output)[0] = (*input)[0];
    (*output)[1] = (*input)[1];
    (*output)[2] = (*input)[2];
    (*output)[3] = (*input)[3];
}
