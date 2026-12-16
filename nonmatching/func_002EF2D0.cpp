#include "ee_integer_types.hpp"

extern "C" void func_002D87C0(uint32_t value);

extern "C" void func_002EF2D0(uint32_t unused_00, uint32_t unused_04,
                               uint32_t* object)
{
    if (*object != 0) {
        func_002D87C0(*object);
    }
}
