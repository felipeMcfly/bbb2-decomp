#include "ee_leaf_types.hpp"
extern "C" {
uint32_t func_00246100(uint32_t mask)
{
    GameContextState* state = global_00340928;
    if (state == 0) return 0;
    return static_cast<uint32_t>(reinterpret_cast<volatile uint8_t*>(state)[0x144] & (mask & 0xFF));
}
}
