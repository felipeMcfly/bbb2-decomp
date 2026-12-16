#include "ee_integer_types.hpp"

extern "C" uint8_t func_002E8EF0(void* object, uint32_t arg1,
                                  uint32_t arg2, uint32_t arg3);

extern "C" void func_002E8EA0(void* object)
{
    while (func_002E8EF0(object, 0u, 0u, 1u) == 1u) {
    }
}
