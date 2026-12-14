#include "ee_leaf_types.hpp"
extern "C" {
uint32_t func_00248110(uint32_t index)
{
    volatile uint32_t* table = reinterpret_cast<volatile uint32_t*>(0x0032EA28u);
    index &= 0xFFFF;
    if (index >= 0x12) return 0;
    return table[index * 32] != 0;
}
}
