#include "ee_leaf_types.hpp"
#include "game_state_globals.hpp"
extern "C" {
uint32_t func_002461C0(void)
{
    GameContextState* state = global_00340928;
    if (state == 0) return 0;
    if (global_003402E0 != 6) return 0;
    return *reinterpret_cast<volatile uint16_t*>(0x00389C20u);
}
}
