#include "game_state_389d70.hpp"

extern "C" void func_002C7F70(uint16_t value_00, uint16_t value_01)
{
    const uint32_t flags = global_00389D70[0];
    global_00389D9C[0] = value_00;
    global_00389D9A[0] = value_01;
    global_00389D70[0] = flags | 0x800u;
}
