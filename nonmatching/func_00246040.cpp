#include "ee_leaf_types.hpp"
extern "C" {
uint32_t func_00246040(void)
{
    GameContextState* state = global_00340928;
    if (state == 0) return 0;
    return static_cast<uint32_t>((reinterpret_cast<volatile uint8_t*>(state)[0x12C] >> 7) & 1);
}
}
