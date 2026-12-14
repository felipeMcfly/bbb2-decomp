#include "ee_leaf_types.hpp"

extern "C" uint32_t func_00101050(uint32_t address)
{
    if ((address >> 28) == 7)
        address = (address & 0x0FFFFFFFu) | 0x80000000u;
    return address;
}
