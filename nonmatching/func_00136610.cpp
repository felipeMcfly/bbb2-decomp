#include "ee_integer_types.hpp"

extern "C" uint64_t* func_00136610(uint64_t* record, uint64_t value)
{
    record[0] = 0x1000000000008001ULL;
    record[1] = 0x0EULL;
    record[2] = value;
    record[3] = 0x42ULL;
    return record + 4;
}
