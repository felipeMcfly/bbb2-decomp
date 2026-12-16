#include "ee_vu0_types.hpp"

struct Func002D3980Object
{
    uint8_t unknown_00_5F[0x60];
    sceVu0FVECTOR vector_60;
};

extern "C" void func_002D3980(const Func002D3980Object* object,
                              sceVu0FVECTOR* output)
{
    (*output)[0] = object->vector_60[0];
    (*output)[1] = object->vector_60[1];
    (*output)[2] = object->vector_60[2];
    (*output)[3] = object->vector_60[3];
}
