#include "ee_leaf_types.hpp"
#include "ee_game_addresses.hpp"

extern "C" {
int func_002493B0(unsigned int index)
{
    if ((index & 0xFFu) >= 2) return 0; return *reinterpret_cast<volatile short*>(EE_SLOT_ARRAY_BASE_00389C50 + (index & 0xFFu) * 0x1Cu) != 0;
}
}
