#include "ee_leaf_types.hpp"

extern "C" {
extern volatile short global_00340940;
unsigned int func_00248380(long index)
{
    if (index == -1) index = global_00340940; return *reinterpret_cast<volatile unsigned int*>(0x0032EA58u + (unsigned int)index * 0x80u);
}
}
