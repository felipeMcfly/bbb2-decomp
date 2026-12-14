#include "ee_leaf_types.hpp"
#include "ee_game_addresses.hpp"

extern "C" {
void func_002493F0(unsigned int p1, unsigned int p2, unsigned int p3, unsigned int index, unsigned short p5)
{
    if ((index & 0xFFu) < 2) { unsigned int off = (index & 0xFFu) * 0x1Cu; *reinterpret_cast<volatile unsigned short*>(EE_SLOT_ARRAY_BASE_00389C50 + off) = p5; *reinterpret_cast<volatile unsigned int*>(0x00389C60u + off) = p1; *reinterpret_cast<volatile unsigned int*>(0x00389C64u + off) = p2; *reinterpret_cast<volatile unsigned int*>(0x00389C68u + off) = p3; }
}
}
