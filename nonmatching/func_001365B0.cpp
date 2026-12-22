#include "ee_integer_types.hpp"

extern "C" uint64_t* func_001365B0(uint64_t* packet, uint64_t value)
{
    packet[0] = 0x1000000000008001ULL;
    packet[1] = 0x0EULL;
    packet[2] = value;
    packet[3] = 0x4EULL;
    return packet + 4;
}
