#include "ee_integer_types.hpp"

extern "C" uint32_t* func_002EA750(void);

extern "C" uint32_t func_002E5280(int32_t index)
{
    uint32_t* table = func_002EA750();
    return table[index * 3 + 2];
}