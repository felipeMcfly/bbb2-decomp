#include "ee_leaf_types.hpp"

extern "C" {
extern volatile unsigned int global_00340978;
int func_00249D00(int value, unsigned int index)
{
    if (global_00340978 == 0 || (index & 0xFFFFu) >= 4) return 0; int found = *reinterpret_cast<volatile int*>(global_00340978 + 0x3EC + (index & 0xFFFFu) * 8); if (found == 0 || found == value) return 0; return found;
}
}
