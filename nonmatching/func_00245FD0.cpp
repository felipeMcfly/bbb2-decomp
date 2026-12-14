#include "ee_leaf_types.hpp"
#include "game_state_globals.hpp"
extern "C" {
uint32_t func_00245FD0(void)
{
    GameContextState* state = global_00340928;
    if (state == 0) return 0;
    volatile uint8_t* raw = reinterpret_cast<volatile uint8_t*>(state);
    if ((raw[0x12C] & 0x80) == 0) return 0;
    if ((global_003402E0 & 0xFF) != 7) return 0;
    return *reinterpret_cast<volatile uint32_t*>(raw + 0x14);
}
}
