#include "ee_leaf_types.hpp"

extern "C" {
extern volatile unsigned int global_00340978;
void func_002499C0(void)
{
    if (global_00340978 != 0) *reinterpret_cast<volatile unsigned char*>(global_00340978 + 0x330) = 0;
}
}
