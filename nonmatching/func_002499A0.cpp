#include "ee_leaf_types.hpp"

extern "C" {
extern volatile unsigned int global_00340978;
unsigned char func_002499A0(void)
{
    if (global_00340978 == 0) return 0; return *reinterpret_cast<volatile unsigned char*>(global_00340978 + 0x330);
}
}
