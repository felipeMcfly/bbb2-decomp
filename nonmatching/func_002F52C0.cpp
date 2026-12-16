#include "ee_integer_types.hpp"

extern "C" void func_0030A720(uint32_t handle);

extern "C" void func_002F52C0(uint32_t unused_00, uint32_t unused_04,
                               uint32_t* record)
{
    if (record[1] != 0) {
        func_0030A720(record[0]);
    }
}
