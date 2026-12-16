#include "ee_integer_types.hpp"

struct Func0029D970Object
{
    uint8_t unknown_000_2FF[0x300];
    int32_t value_300;
};

extern "C" void func_0029D970(Func0029D970Object* object)
{
    object->value_300 = object->value_300 + 1;
}
