#include "ee_leaf_types.hpp"

extern "C" uint8_t func_00249510(void)
{
    const uint32_t pointer = *reinterpret_cast<volatile uint32_t*>(0x00389C40);
    if (pointer == 0)
        return 0;
    return static_cast<uint8_t>(*reinterpret_cast<volatile uint8_t*>(pointer + 0x62) & 1);
}
