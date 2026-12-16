#include "ee_integer_types.hpp"

struct Func0025B520Object
{
    uint8_t unknown_000_69C[0x69D];
    uint8_t value_69D;
};

extern "C" bool func_0025B520(const Func0025B520Object* object)
{
    return object->value_69D != 0;
}
