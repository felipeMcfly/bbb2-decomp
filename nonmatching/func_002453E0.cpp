#include "ee_leaf_types.hpp"

extern "C" uint32_t func_002453E0(uint32_t value)
{
    GameContextState* state = global_00340928;
    if (state == 0) return 0;
    volatile uint8_t* bytes = reinterpret_cast<volatile uint8_t*>(state);
    if (*reinterpret_cast<volatile uint32_t*>(bytes) != 0xB) return 0;
    if ((*reinterpret_cast<volatile uint8_t*>(bytes + 0x131) & 1) == 0) return 0;
    return static_cast<uint32_t>(*reinterpret_cast<volatile uint32_t*>(bytes + 0x140) == value);
}
