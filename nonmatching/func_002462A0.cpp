#include "ee_leaf_types.hpp"
extern "C" {
uint32_t func_002462A0(uint32_t value)
{
    value &= 0xFFFF;
    return value == 0x30B || value == 0x308 || value == 0x30A ||
           value == 0x309 || value == 0x204;
}
}
