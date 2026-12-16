#include "ee_integer_types.hpp"

struct Func0026A860Object
{
    uint8_t unknown_00_21[0x22];
    uint8_t flags_22;
};

extern "C" uint8_t func_0026A860(const Func0026A860Object* object)
{
    return object->flags_22 & 1;
}
