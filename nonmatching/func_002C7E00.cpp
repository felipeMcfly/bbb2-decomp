// Provisional C++98 reconstruction from the exported instruction listing.
// Extent includes the return delay slot; not independently byte-validated.
#include "game_state_389d70.hpp"

extern "C" void func_002C7E00(uint16_t value)
{
    global_00389D98[0] = value;
    global_00389D70[0] |= 0x02000000u;
}