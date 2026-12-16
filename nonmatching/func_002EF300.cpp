#include "ee_integer_types.hpp"

extern "C" void func_002D8C60(uint32_t value);

extern "C" void func_002EF300(uint32_t unused_00, uint32_t unused_04,
                               uint32_t* object)
{
    if (*object != 0) {
        func_002D8C60(*object);
    }
}
