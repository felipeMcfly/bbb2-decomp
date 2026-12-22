#include "ee_integer_types.hpp"

extern "C" uint64_t* func_00135F20(uint64_t* packet, uint64_t value_40,
                                   uint64_t value_30, uint64_t value_10,
                                   uint64_t value_20)
{
    packet[0] = 0x1000000000008004ULL;
    packet[1] = 0x0EULL;
    packet[2] = value_10;
    packet[3] = 8ULL;
    packet[4] = value_20;
    packet[5] = 0x34ULL;
    packet[6] = value_30;
    packet[7] = 0x14ULL;
    packet[8] = value_40;
    packet[9] = 6ULL;
    return packet + 10;
}
