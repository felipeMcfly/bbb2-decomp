#include "ee_leaf_types.hpp"
extern "C" {
uint32_t func_002461A0(void)
{
    GameContextState* state = global_00340928;
    if (state == 0) return 0;
    return reinterpret_cast<volatile uint8_t*>(state)[0x12F] & 1;
}
}
