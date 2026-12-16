#include "ee_integer_types.hpp"

struct Func00260B90Object
{
    uint8_t unknown_000_A75[0xA76];
    uint8_t value_A76;
};

extern "C" void func_00260B90(Func00260B90Object* object)
{
    object->value_A76 = 1;
}
