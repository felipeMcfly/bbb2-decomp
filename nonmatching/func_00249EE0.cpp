#include "ee_leaf_types.hpp"

extern "C" {
extern volatile unsigned int global_00340978;
unsigned int func_00249EE0(void)
{
    if (global_00340978 == 0) return 0; return (*reinterpret_cast<volatile unsigned char*>(global_00340978 + 0x363) & 0x1Fu) >> 4;
}
}
