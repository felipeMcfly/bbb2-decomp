#include "ee_leaf_types.hpp"

extern "C" {
extern volatile unsigned int global_00340978;
int func_00249880(void* out, int key)
{
    unsigned int i; for (i = 0; i < 4; ++i) { if (*reinterpret_cast<volatile unsigned char*>(global_00340978 + 0x470 + i) != 0 && *reinterpret_cast<volatile int*>(global_00340978 + 0x460 + i * 4) == key) { unsigned int* dst = reinterpret_cast<unsigned int*>(out); volatile unsigned int* src = reinterpret_cast<volatile unsigned int*>(global_00340978 + 0x420 + i * 16); dst[0]=src[0]; dst[1]=src[1]; dst[2]=src[2]; dst[3]=src[3]; return 1; } } return 0;
}
}
