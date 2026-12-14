#include "ee_leaf_types.hpp"

extern "C" {
extern volatile unsigned int global_00340978;
void func_00249A30(const void* value)
{
    if (global_00340978 != 0) { *reinterpret_cast<volatile unsigned char*>(global_00340978 + 0x330) = 1; const unsigned int* src = reinterpret_cast<const unsigned int*>(value); volatile unsigned int* dst = reinterpret_cast<volatile unsigned int*>(global_00340978 + 0x320); dst[0]=src[0]; dst[1]=src[1]; dst[2]=src[2]; dst[3]=src[3]; }
}
}
