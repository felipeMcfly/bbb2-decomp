#include "ee_integer_types.hpp"

extern volatile uint32_t global_00334F60[];

extern "C" uint32_t func_002E7AE0(int32_t index)
{
    return global_00334F60[index];
}
