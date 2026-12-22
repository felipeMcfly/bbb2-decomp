#include "ee_vu0_types.hpp"

extern "C" uint64_t* func_00136580(uint64_t* record, uint64_t value)
{
    record[0] = 0x1000000000008001ULL;
    record[1] = 0xEULL;
    record[2] = value;
    record[3] = 0x4CULL;
    return record + 4;
}
