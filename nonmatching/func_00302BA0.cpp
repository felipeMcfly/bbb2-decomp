#include "ee_integer_types.hpp"

extern "C" void func_003084B0(int32_t value);

extern "C" void func_00302BA0(int32_t* record)
{
    if (*record != 0) {
        func_003084B0(record[1]);
    }
}
