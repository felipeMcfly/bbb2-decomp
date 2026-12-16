#include "ee_vu0_types.hpp"

extern "C" int32_t func_0028CA90(void* object);
extern "C" uint64_t func_0028FF90(void* object, uint32_t value);

extern "C" uint64_t func_0028CCB0(void* object)
{
    if (func_0028CA90(object) != 0)
        return 0;
    return func_0028FF90(object, 0);
}
