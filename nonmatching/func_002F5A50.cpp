#include "ee_integer_types.hpp"

extern "C" void func_0030A270(uint32_t handle);

extern "C" void func_002F5A50(uint32_t unused_00, uint32_t unused_04,
                               uint32_t* record)
{
    if (record[1] != 0) {
        func_0030A270(record[0]);
    }
}
