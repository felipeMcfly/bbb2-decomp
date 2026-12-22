#include "ee_integer_types.hpp"

extern "C" uint64_t* func_00135E40(uint64_t* packet, uint32_t value, uint64_t payload)
{
    packet[0] = 0x1000000000008002ULL;
    packet[1] = 0x0EULL;
    packet[2] = value;
    packet[3] = 0x47ULL;
    packet[4] = payload;
    packet[5] = 0x42ULL;
    return packet + 6;
}
