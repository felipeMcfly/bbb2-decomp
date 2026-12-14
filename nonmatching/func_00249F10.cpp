#include "ee_leaf_types.hpp"

extern "C" {
extern volatile unsigned int global_00340978;
void func_00249F10(void)
{
    if (global_00340978 != 0) { unsigned char* p = reinterpret_cast<unsigned char*>(global_00340978 + 0x363); *p = (*p & 0xEFu) | 0x10u; }
}
}
