// Provisional C++98 reconstruction from the exported instruction listing.
// Extent includes the return delay slot; not independently byte-validated.
#include "game_state_389d70.hpp"

extern "C" void func_002C7D40(uint8_t value)
{
    global_00389D95[0] = value;
    global_00389D70[0] |= 0x40000000u;
}