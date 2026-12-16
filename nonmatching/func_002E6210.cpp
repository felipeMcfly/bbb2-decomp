#include "ee_integer_types.hpp"

extern "C" void func_0030A720(uint32_t);

extern "C" void func_002E6210(uint32_t* records)
{
    int index;
    for (index = 0; index < 3; ++index) {
        uint32_t resource = records[index * 6];
        if (resource != 0)
            func_0030A720(resource);
    }
}