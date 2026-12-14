#include "ee_leaf_types.hpp"
extern "C" {
uint32_t func_00247F50(uint32_t index)
{
    volatile uint32_t* table = reinterpret_cast<volatile uint32_t*>(0x0032EA24u);
    return table[(index & 0xFFFF) * 32];
}
}
