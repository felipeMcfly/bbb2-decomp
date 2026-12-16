#include "ee_integer_types.hpp"

struct Func0027C430Object
{
    uint8_t unknown_000_173[0x174];
    uint32_t value_174;
    uint32_t value_178;
};

extern "C" void func_0027C430(
    Func0027C430Object* object,
    uint32_t value_178,
    uint32_t value_174)
{
    object->value_174 = value_174;
    object->value_178 = value_178;
}
