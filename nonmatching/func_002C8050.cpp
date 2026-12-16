// Provisional C++98 draft from the exported instruction listing.
#include "game_state_389d70.hpp"

extern "C" void func_002C8050(int16_t value)
{
    global_00389D8C[0] = static_cast<int16_t>(static_cast<int32_t>(value) * 30);
    global_00389D70[0] = (global_00389D70[0] & ~0x8u) | 0x10u;
}